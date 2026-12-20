const notch = document.querySelector('.notch');
const screenArea = document.querySelector('.screen');
const capture = document.querySelector('.capture');
const targets = document.querySelector('.targets');
const caption = document.querySelector('#caption');
const fold = document.querySelector('#fold');
const views = {
  compact: ['Notch öffnen', 'Fahre über die Notch oder tippe darauf, um Home zu öffnen.'],
  home: ['Home', 'Wähle einen Bereich in der Notch oder halte „Home“ zum Bearbeiten gedrückt.'],
  media: ['Medien', 'Wechsle den Titel oder pausiere die Wiedergabe. Die Demo läuft ohne Ton.'],
  shelf: ['Dateien', 'Hier kannst du in der App Dateien ablegen und per AirDrop teilen.'],
  prompter: ['Teleprompter', 'Probiere den Teleprompter mit deinem eigenen Text aus.'],
  agents: ['Agenten', 'So siehst du, ob Codex oder Claude Code gerade arbeitet.'],
  tools: ['Kontrollzentrum', 'Hier findest du Timer, Schnellnotiz und Favoriten.'],
  editor: ['Home bearbeiten', 'Wähle die Module für deine Startansicht.']
};
let page = 'home';
const images = {};
for (const name in views) {
  images[name] = new Image();
  images[name].src = 'notch-' + name + '.png';
}

// Hit areas use SwiftUI points, so they stay aligned at every screen size.
function place(element, x, y, width, height) {
  Object.assign(element.style, {
    left: x / 640 * 100 + '%', top: y / 360 * 100 + '%',
    width: width / 640 * 100 + '%', height: height / 360 * 100 + '%'
  });
  targets.append(element);
  return element;
}

function button(label, box, action) {
  const b = place(document.createElement('button'), ...box);
  b.setAttribute('aria-label', label);
  b.title = label;
  b.onclick = action;
  return b;
}

function openView(name) {
  const hadFocus = targets.contains(document.activeElement);
  const old = page;
  page = name;
  targets.replaceChildren();
  capture.src = images[page].src;
  capture.alt = 'NotchByte · ' + views[page][0];
  caption.textContent = views[page][1];
  fold.textContent = page === 'compact' ? 'Notch öffnen' : 'Notch einklappen';
  fold.setAttribute('aria-expanded', page !== 'compact');
  screenArea.dataset.page = page;
  render();
  if (hadFocus) {
    const active = targets.querySelector('.tab[aria-pressed=true]') || targets.querySelector('button');
    active?.focus({preventScroll:true});
  }
  if (old !== page && !matchMedia('(prefers-reduced-motion: reduce)').matches) {
    notch.animate([{opacity:.7, transform:'translateX(-50%) scale(.97)'},{opacity:1,transform:'translateX(-50%)'}],
      {duration:190, easing:'ease-out'});
  }
}

fold.onclick = () => openView(page === 'compact' ? 'home' : 'compact');
screenArea.onclick = e => {
  if (e.composedPath().includes(notch) || page === 'prompter' || page === 'compact') return;
  const bounds = notch.getBoundingClientRect();
  const x = (e.clientX - bounds.left) * 640 / bounds.width;
  const y = (e.clientY - bounds.top) * 360 / bounds.height;
  const heights = {home:186, media:220, shelf:210, editor:203, agents:212, tools:330};
  if (x < 19 || x > 621 || y > heights[page]) openView('compact');
};
document.addEventListener('keydown', e => {
  if (e.key === 'Escape' && document.querySelector('#demo').contains(document.activeElement)) {
    openView(page === 'home' ? 'compact' : 'home');
  }
});

const tracks = [
  ['Sunset Lover', 'Petit Biscuit', 237],
  ['Awake', 'Tycho', 283],
  ['Kerala', 'Bonobo', 237]
];
let track = 0;
let position = 84;
let playing = true;
const favorites = new Set();

function clock(seconds) {
  return Math.floor(seconds / 60) + ':' + String(seconds % 60).padStart(2, '0');
}

function changeTrack(step) {
  track = (track + step + tracks.length) % tracks.length;
  position = 0;
  refreshMusic();
}

function transport(x, y, spacing, size) {
  button('Vorheriger Titel', [x, y, spacing, size], () => changeTrack(-1));
  const toggle = button('Pause', [x + spacing, y, spacing, size], () => {
    playing = !playing;
    refreshMusic();
  });
  toggle.className = 'playback';
  button('Nächster Titel', [x + spacing * 2, y, spacing, size], () => changeTrack(1));
}

function refreshMusic() {
  const toggle = targets.querySelector('.playback');
  if (toggle) {
    toggle.title = playing ? 'Pause' : 'Abspielen';
    toggle.setAttribute('aria-label', toggle.title);
    if (toggle.dataset.state !== toggle.title) {
      toggle.dataset.state = toggle.title;
      toggle.innerHTML = playing ? '' : '<svg><use href="#play"/></svg>';
    }
  }
  const [title, artist] = tracks[track];
  const info = targets.querySelector('.now');
  if (info) {
    info.hidden = track === 0;
    info.innerHTML = '<strong>' + title + '</strong><small>' + artist + '</small>';
  }
  const heart = targets.querySelector('.heart');
  if (heart) {
    heart.textContent = favorites.has(track) ? '♥' : '';
    heart.setAttribute('aria-pressed', favorites.has(track));
  }
  const cover = targets.querySelector('.art');
  if (cover) {
    cover.hidden = track === 0;
    cover.style.filter = 'hue-rotate(' + track * 105 + 'deg)';
  }
  refreshTime();
}

function refreshTime() {
  const duration = tracks[track][2];
  const progress = targets.querySelector('.progress');
  if (progress) {
    progress.max = duration;
    progress.value = position;
    progress.style.setProperty('--played', (100 * position / duration) + '%');
    targets.querySelector('.elapsed').textContent = clock(position);
    targets.querySelector('.left').textContent = '−' + clock(duration - position);
  }
}

setInterval(() => {
  if (!playing || document.hidden) return;
  position++;
  if (position >= tracks[track][2]) changeTrack(1);
  else if (page === 'media') refreshTime();
}, 1000);

function mediaInfo(cover, info, heart) {
  const image = place(document.createElement('img'), ...cover);
  image.className = 'art';
  image.alt = '';
  image.hidden = track === 0;
  image.src = 'sunset.webp';
  place(document.createElement('div'), ...info).className = 'now';
  button('Favorit', heart, () => {
    if (favorites.has(track)) favorites.delete(track);
    else favorites.add(track);
    refreshMusic();
  }).className = 'heart';
}

function timeline(x, y, width) {
  place(document.createElement('span'), x, y+18, 35, 16).className = 'elapsed';
  place(document.createElement('span'), x + width - 40, y+18, 40, 16).className = 'left';
  const range = place(document.createElement('input'), x, y, width, 18);
  range.type = 'range';
  range.className = 'progress';
  range.setAttribute('aria-label', 'Titelposition');
  range.oninput = () => {
    position = Number(range.value);
    refreshMusic();
  };
}

function navigation(edges, y) {
  const pages = ['home', 'media', 'shelf', 'prompter', 'agents', 'tools'];
  pages.forEach((name, i) => {
    const close = name === 'tools' && (page === 'prompter' || page === 'tools');
    const label = close ? views[page][0] + ' schließen' : views[name][0];
    const tab = button(label, [edges[i], y, edges[i+1] - edges[i], 32], () => openView(close ? 'home' : name));
    tab.classList.add('tab');
    if (!close) tab.setAttribute('aria-pressed', name === page);
    if (name === 'home') {
      let hold;
      tab.onkeydown = e => { if (e.key === 'F2') openView("editor"); };
      tab.oncontextmenu = e => {
        e.preventDefault();
        openView('editor');
      };
      tab.onpointerdown = () => { hold = setTimeout(() => openView('editor'), 550); };
      tab.onpointerup = tab.onpointerleave = tab.onpointercancel = () => clearTimeout(hold);
    }
  });
}

let note = '';
let script = 'Willkommen bei NotchByte.\n\nHeute zeige ich dir, wie du die Notch deines MacBooks nutzt.\n\nMusik, Dateien und deine KI-Agenten sind immer nur eine Bewegung entfernt.\n\nDen Text für deine nächste Präsentation kannst du direkt unter der Kamera ablesen.';
let remaining = 900;
let timerRunning = false;
setInterval(() => {
  if (!timerRunning) return;
  remaining--;
  if (!remaining) timerRunning = false;
  updateTimer();
}, 1000);

function updateTimer() {
  const count = targets.querySelector('.timer');
  if (!count) return;
  count.textContent = clock(remaining);
  const control = targets.querySelector('.timer-button');
  const label = timerRunning ? 'Pause' : remaining && remaining < 900 ? 'Weiter' : 'Start';
  control.textContent = label;
  control.setAttribute('aria-label', 'Timer · ' + label);
}

function textField(label, box, value, onChange) {
  const field = place(document.createElement('textarea'), ...box);
  field.setAttribute('aria-label', label);
  field.value = value;
  field.oninput = () => onChange(field.value);
  return field;
}

function promptPreview(box, control) {
  const field = targets.querySelector('textarea');
  if (!field.value.trim()) {
    field.focus();
    return;
  }
  field.hidden = true;
  const preview = place(document.createElement('div'), ...box);
  preview.className = 'reader';
  const lines = preview.appendChild(document.createElement('div'));
  lines.textContent = script;
  const animation = lines.animate([
    {transform:'translateY(0)'}, {transform:'translateY(-100%)'}
  ], {duration:Math.max(5000, script.length * 80),fill:'forwards'});
  animation.pause();
  function label(text) {
    control.textContent = text;
    control.title = 'Teleprompter · ' + text;
    control.setAttribute('aria-label', control.title);
  }
  label('Start');
  control.onclick = () => {
    if (animation.playState === 'running') {
      animation.pause();
      label('Weiter');
    } else {
      animation.play();
      label('Pause');
    }
  };
  animation.onfinish = () => label('Start');
  const edit = button('Bearbeiten', [box[0]+87,box[1]-36,90,28], () => openView('prompter'));
  edit.className = 'action';
  edit.textContent = 'Bearbeiten';
}

// Keep only the displayed filename for this demo. Nothing is uploaded.
let filename = '';
function showShelf(box) {
  const file = place(document.createElement('input'), ...box);
  file.type = 'file';
  file.hidden = true;
  file.onchange = () => {
    filename = file.files[0]?.name || '';
    openView('shelf');
  };
  const drop = button('Datei auswählen', box, () => file.click());
  drop.className = 'drop';
  drop.ondragover = event => event.preventDefault();
  drop.ondrop = event => {
    event.preventDefault();
    filename = event.dataTransfer.files[0]?.name || '';
    openView('shelf');
  };
  if (filename) {
    drop.textContent = filename;
    const remove = button('Aus Ablage entfernen', [box[0]+box[2]-40,box[1]+6,30,30], () => {
      filename = '';
      openView('shelf');
    });
    remove.textContent = '×';
    remove.className = 'action';
  }
  caption.textContent = 'Wähle eine Datei aus oder ziehe sie in die Ablage. Die Demo zeigt nur den Namen. Es wird nichts hochgeladen.';
}

function controls(timerBox, startBox, resetBox, noteBox, songsBox) {
  place(document.createElement('span'), ...timerBox).className = 'timer';
  const timer = button('Timer · Start', startBox, () => {
    if (!remaining) remaining = 900;
    timerRunning = !timerRunning;
    updateTimer();
  });
  timer.className = 'timer-button action';
  button('Timer zurücksetzen', resetBox, () => {
    timerRunning = false;
    remaining = 900;
    updateTimer();
  });
  updateTimer();
  const field = textField('Schnellnotiz', noteBox, note, text => note = text);
  const saved = place(document.createElement('div'), ...noteBox);
  saved.className = 'saved';
  saved.hidden = true;
  saved.textContent = Array.from(favorites, id => tracks[id].slice(0,2).join(' · ')).join('\n') ||
    'Speichere Titel über das Herz im Player.';
  const group = place(document.createElement('div'), ...songsBox);
  group.className = 'segmented';
  const labels = ['Schnellnotiz', 'Favoriten · ' + favorites.size];
  labels.forEach((name, i) => {
    const tab = group.appendChild(document.createElement('button'));
    tab.textContent = name;
    tab.setAttribute('aria-pressed', i === 0);
    tab.onclick = () => {
      field.hidden = i === 1;
      saved.hidden = !field.hidden;
      for (const option of group.children) option.setAttribute('aria-pressed', option === tab);
    };
  });
}

// Each selected tab gains an icon, shifting the neighboring hit areas.
const tabEdges = {
  home:     [119,192,249,309,404,488,521],
  media:    [119,171,249,309,404,488,521],
  shelf:    [119,171,228,309,404,488,521],
  prompter: [119,171,228,288,404,488,521],
  agents:   [119,171,228,288,383,488,521],
  tools:    [129,181,238,298,393,478,511],
  editor:   [129,181,238,298,393,478,511]
};

function render() {
  if (page === 'compact') {
    const open = button('Home öffnen', [75,0,490,40], event => {
      const rect = event.currentTarget.getBoundingClientRect();
      const position = (event.clientX - rect.left) / rect.width;
      const selection = position < .3 ? 'media' : position > .7 ? 'agents' : 'home';
      openView(event.detail ? selection : 'home');
    });
    open.onpointerenter = e => {
      if (e.pointerType === 'mouse') openView('home');
    };
    return;
  }
  const header = page === 'home' || page === 'media' ? 32 : 24;
  navigation(tabEdges[page], header + 10);
  button('Notch schließen', [232,0,176,header], () => openView('compact'));
  button('Home bearbeiten', [507,0,33,header], () => openView('editor'));
  if (page !== 'home' && page !== 'media') transport(28,0,29,24);

  switch (page) {
    case 'home':
      home();
      break;
    case 'media':
      media();
      break;
    case 'shelf':
      showShelf([163,78,446,122]);
      button('Teilen', [32,78,120,122], () => {
        caption.textContent = 'Auf deinem Mac öffnet sich hier das Teilen-Menü mit AirDrop. Die Demo versendet keine Dateien.';
      });
      break;
    case 'prompter': {
      const area = [31,114,578,177];
      textField('Skript', area, script, text => script = text).className = 'script';
      const preview = button('Vorschau', [31,78,78,28], () => promptPreview(area, preview));
      preview.textContent = 'Vorschau';
      preview.className = 'action';
      break;
    }
    case 'tools':
      controls([47,202,128,31],[76,238,54,28],[131,236,30,30],
        [208,154,401,164],[208,124,401,23]);
      break;
    case 'editor':
      button('Fertig', [551,76,55,26], () => openView('home'));
      editor();
      break;
    case 'agents':
      button('Codex', [32,81,576,54], () => {
        caption.textContent = 'Codex arbeitet am Projekt NotchByte. Freigaben erteilst du direkt in Codex.';
      });
      button('Claude Code', [32,141,576,54], () => {
        caption.textContent = 'Claude Code wartet auf eine Sitzung. Die App erkennt neue Sitzungen über lokale Hooks.';
      });
      break;
  }
  refreshMusic();
}

const modules = ['Medien','Agents','Kalender','Aufgaben','Dateien'];
const enabled = [true, true, false, false, true];
function editor() {
  modules.forEach((name, i) => {
    const tile = button(name + ' auf Home', [41+i*113,104,107,59], () => {
      enabled[i] = !enabled[i];
      tile.setAttribute('aria-pressed', enabled[i]);
      caption.textContent = name + (enabled[i] ? ' eingeblendet.' : ' ausgeblendet.') + ' Mit „Fertig“ kehrst du zu Home zurück.';
    });
    tile.className = 'switch';
    tile.setAttribute('aria-pressed', enabled[i]);
  });
}

function home() {
  if (enabled[0]) {
    button('Player öffnen', [40,89,433,44], () => openView('media'));
    mediaInfo([41,92,38,38], [88,92,275,38], [478,96,30,30]);
    transport(515,96,29,30);
  } else {
    placeholder('Medien ausgeblendet', 87, 50);
  }
  if (enabled[1]) button('Codex · NotchByte', [38,139,560,36], () => openView('agents'));
  else placeholder('Agenten ausgeblendet', 139, 36);
  const added = modules.filter((_,i) => i >= 2 && i < 4 && enabled[i]);
  if (enabled[2] || enabled[3]) caption.textContent = added.join(', ') + ' · Noch keine Einträge in der Demo.';
}

function placeholder(text, top, height) {
  const hint = button(text + ' · Bearbeiten', [34,top,570,height], () => openView('editor'));
  hint.className = 'placeholder';
  hint.textContent = text + ' · Bearbeiten';
}

function media() {
  button('Agenten öffnen', [28,0,110,32], () => openView('agents'));
  mediaInfo([36,91,112,112], [165,94,226,39], [441,97,30,30]);
  transport(252,170,42,36);
  timeline(166,135,303);
  button('Musik', [486,130,124,36], () => {
    caption.textContent = 'Auf deinem Mac öffnet dieser Knopf die Musik-App. Die Vorschau bleibt im Browser.';
  });
}

openView('home');
