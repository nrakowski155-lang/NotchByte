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

const reduceMotion = matchMedia('(prefers-reduced-motion: reduce)');

// A single, interruptible move from the complete Mac display to its top edge.
const demo = document.querySelector('#demo');
const cameraButton = document.querySelector('#focus-demo');
const smallScreen = matchMedia('(max-width:1024px)');
let introObserver;
let introTimer;
function frameDesktop(overview) {
  clearTimeout(introTimer);
  demo.classList.toggle('overview', overview);
  cameraButton.textContent = overview ? 'Zur Notch' : 'Ganzer Mac';
  cameraButton.setAttribute('aria-pressed', String(!overview));
}
function focusNotch() {
  introObserver?.disconnect();
  frameDesktop(false);
}
function setupCamera() {
  introObserver?.disconnect();
  demo.classList.remove('camera-ready');
  cameraButton.hidden = !smallScreen.matches;
  const intro = smallScreen.matches && !reduceMotion.matches && 'IntersectionObserver' in window;
  frameDesktop(intro);
  if (!intro) return;
  introObserver = new IntersectionObserver(([entry]) => {
    clearTimeout(introTimer);
    if (entry.intersectionRatio < .72) return;
    demo.classList.add('camera-ready');
    introTimer = setTimeout(focusNotch, 1050);
  }, {threshold:[0,.72]});
  introObserver.observe(screenArea);
}
cameraButton.onclick = () => {
  introObserver?.disconnect();
  demo.classList.add('camera-ready');
  frameDesktop(!demo.classList.contains('overview'));
};
screenArea.addEventListener('click', event => {
  if (demo.classList.contains('overview')) {
    event.stopPropagation();
    focusNotch();
  }
}, true);
demo.addEventListener('focusin', e => {
  if (notch.contains(e.target) && e.target.matches(':focus-visible')) focusNotch();
});
fold.addEventListener('click', focusNotch);
document.querySelectorAll('a[href="#demo"]').forEach(link => link.addEventListener('click', setupCamera));
smallScreen.addEventListener('change', setupCamera);
reduceMotion.addEventListener('change', setupCamera);
setupCamera();

const compactClip = 'inset(0 13% 91% round 0 0 14px 14px)';
const openClip = 'inset(0 0 0 round 0 0 24px 24px)';

function openView(name) {
  const hadFocus = targets.contains(document.activeElement);
  const old = page;
  const animate = old !== name && !reduceMotion.matches;
  const closing = animate && name === 'compact';
  const previous = closing ? capture.cloneNode() : null;
  notch.getAnimations().forEach(animation => animation.cancel());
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
  notch.querySelector('.outgoing')?.remove();
  if (closing) {
    previous.classList.add('outgoing');
    previous.alt = '';
    notch.prepend(previous);
    const foldMotion = previous.animate([{clipPath:openClip},{clipPath:compactClip}],
      {duration:255, easing:'cubic-bezier(.25,.7,.25,1)'});
    foldMotion.onfinish = () => previous.remove();
  } else if (animate && old === 'compact') {
    notch.animate([{clipPath:compactClip},{clipPath:openClip}],
      {duration:360, easing:'cubic-bezier(.2,.85,.25,1)'});
  } else if (animate) {
    const order = ['home','media','shelf','prompter','agents','editor'];
    const direction = Math.sign(order.indexOf(name) - order.indexOf(old));
    const heights = {home:227, media:220, shelf:220, prompter:340, agents:162, editor:296};
    const edge = Math.min(heights[old], heights[name]) / 3.6;
    notch.animate([
      {clipPath:'inset(0 0 ' + (100-edge) + '% round 0 0 24px 24px)',opacity:.78},
      {clipPath:openClip,opacity:1}
    ], {duration:355, easing:'cubic-bezier(.16,.85,.25,1)'});
    const tab = targets.querySelector('.tab[aria-pressed=true]');
    tab?.animate([{transform:'translateX(' + direction * -10 + 'px)',backgroundColor:'#ffffff30'},
      {transform:'translateX(0)'}], {duration:300,easing:'ease-out'});
    for (const control of targets.querySelectorAll('.script,.agent-card,.timer-panel,.art,.palette')) {
      control.animate([{opacity:0,translate:direction * 8 + 'px 0'},{opacity:1,translate:'0 0'}],
        {duration:275,easing:'cubic-bezier(.2,.8,.25,1)'});
    }
  }
}

fold.onclick = () => openView(page === 'compact' ? 'home' : 'compact');
screenArea.onclick = e => {
  if (e.composedPath().includes(notch) || page === 'prompter' || page === 'compact') return;
  const bounds = notch.getBoundingClientRect();
  const x = (e.clientX - bounds.left) * 640 / bounds.width;
  const y = (e.clientY - bounds.top) * 360 / bounds.height;
  const heights = {home:227, media:220, shelf:220, editor:296, agents:162};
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
  if (!reduceMotion.matches) {
    const cover = targets.querySelector('.art');
    cover?.getAnimations().forEach(animation => animation.cancel());
    cover?.animate([
      {transform:'translateX(' + step * 14 + '%) scale(.86)',opacity:.45},
      {transform:'translateX(0) scale(1.035)',opacity:1,offset:.7},
      {transform:'none'}
    ], {duration:390,easing:'cubic-bezier(.22,.75,.22,1)'});
  }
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
  screenArea.dataset.playing = playing;
  if (toggle) {
    toggle.title = playing ? 'Pause' : 'Abspielen';
    toggle.setAttribute('aria-label', toggle.title);
    if (toggle.dataset.state !== toggle.title) {
      toggle.dataset.state = toggle.title;
      toggle.innerHTML = playing ? '' : '<svg><use href="#play"/></svg>';
    }
  }
  const [title, artist] = tracks[track];
  if (page === 'home' || page === 'media') {
    const wave = targets.querySelector('.frequency');
    if (wave) {
      wave.classList.toggle('paused', !playing);
      wave.textContent = playing ? '' : 'Pausiert';
      if (playing) {
        for (let i = 0; i < 7; i++) wave.appendChild(document.createElement('i'));
      }
    }
  }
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
    cover.style.filter = 'hue-rotate(' + track * 105 + 'deg)';
  }
  refreshTime();
}

function refreshTime() {
  const duration = tracks[track][2];
  const bar = targets.querySelector('.home-progress');
  if (bar) bar.style.setProperty('--played', (100 * position / duration) + '%');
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
  else if (page === 'media' || page === 'home') refreshTime();
}, 1000);

function mediaInfo(cover, info, heart) {
  const image = place(document.createElement('img'), ...cover);
  image.className = 'art';
  image.alt = '';
  image.src = 'sunset.webp';
  place(document.createElement('div'), ...info).className = 'now';
  button('Favorit', heart, event => {
    if (favorites.has(track)) favorites.delete(track);
    else favorites.add(track);
    refreshMusic();
    if (favorites.has(track) && !reduceMotion.matches) {
      event.currentTarget.animate([{scale:'.78'},{scale:'1.28',offset:.4},{scale:'1'}],
        {duration:320,easing:'ease-out'});
    }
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
  const pages = ['home', 'media', 'shelf', 'prompter', 'agents'];
  if (page === 'prompter') pages.push('close');
  const strip = targets.appendChild(document.createElement('div'));
  strip.className = 'nav-strip';
  pages.forEach((name, i) => {
    const close = name === 'close';
    const label = close ? views[page][0] + ' schließen' : views[name][0];
    const tab = button(label, [edges[i], y, edges[i+1] - edges[i], 32], () => openView(close ? 'home' : name));
    strip.appendChild(tab);
    tab.classList.add('tab');
    tab.textContent = close ? '×' : label;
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

let script = 'Willkommen bei NotchByte.\n\nHeute zeige ich dir, wie du die Notch deines MacBooks nutzt.\n\nMusik, Dateien und deine KI-Agenten sind immer nur eine Bewegung entfernt.\n\nDen Text für deine nächste Präsentation kannst du direkt unter der Kamera ablesen.';
let minutes = 15;
let timerStarted = false;
let remaining = minutes * 60;
let timerEnd = 0;

setInterval(() => {
  if (!timerEnd) return;
  remaining = Math.max(0, Math.ceil((timerEnd - Date.now()) / 1000));
  if (!remaining) timerEnd = 0;
  updateTimer();
}, 1000);

function timerControls(x, y) {
  const panel = place(document.createElement('div'),x,y,276,56);
  panel.className = 'timer-panel';
  panel.innerHTML = `
    <label class="duration"><input type="number" min="1" max="180" aria-label="Timer in Minuten"> Min.</label>
    <span class="timer"></span>
    <button class="reset" aria-label="Timer zurücksetzen">×</button>
    <button class="timer-button"></button>`;
  const duration = panel.querySelector('input');
  duration.value = minutes;
  duration.onchange = () => {
    minutes = Math.min(180, Math.max(1, Math.round(duration.valueAsNumber || 1)));
    duration.value = minutes;
    remaining = minutes * 60;
    updateTimer();
  };
  panel.querySelector('.reset').onclick = () => {
    timerEnd = 0;
    timerStarted = false;
    remaining = minutes * 60;
    updateTimer();
  };
  panel.querySelector('.timer-button').onclick = () => {
    timerStarted = true;
    if (!remaining) remaining = minutes * 60;
    timerEnd = timerEnd ? 0 : Date.now() + remaining * 1000;
    updateTimer();
  };
  updateTimer();
}

function updateTimer() {
  const count = targets.querySelector('.timer');
  if (!count) return;
  count.hidden = !timerStarted;
  targets.querySelector('.reset').hidden = !timerStarted;
  targets.querySelector('.duration').hidden = timerStarted;
  count.textContent = clock(remaining);
  const control = targets.querySelector('.timer-button');
  const label = timerEnd ? 'Pause' : timerStarted && remaining ? 'Weiter' : 'Start';
  control.title = 'Timer · ' + label;
  control.setAttribute('aria-label', control.title);
  control.innerHTML = timerEnd
    ? '<svg viewBox="0 0 24 24" aria-hidden="true"><path stroke-width="5" d="M7 5v14M17 5v14"/></svg>'
    : '<svg aria-hidden="true"><use href="#play"/></svg>';
  count.style.setProperty('--remaining', remaining / (minutes * 60) * 100 + '%');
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

// Each selected tab gains an icon, shifting the neighboring hit areas.
const tabEdges = {
  home:     [135,208,265,325,420,505],
  media:    [135,187,265,325,420,505],
  shelf:    [135,187,244,325,420,505],
  prompter: [119,171,228,288,404,488,521],
  agents:   [135,187,244,304,399,505],
  editor:   [146,198,255,315,410,494]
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
  const header = 32;
  if (page === 'home') {
    const logo = place(document.createElement('img'),31,8,16,16);
    logo.alt = '';
    logo.src = 'menu.svg';
    logo.className = 'menu-logo';
  }
  navigation(tabEdges[page], header + 10);
  button('Notch schließen', [232,0,176,header], () => openView('compact'));
  button('Home bearbeiten', [507,0,33,header], () => openView('editor'));
  if (page !== 'home' && page !== 'media') transport(28,0,29,32);

  switch (page) {
    case 'home':
      home();
      break;
    case 'media':
      media();
      break;
    case 'shelf':
      showShelf([173,86,436,122]);
      button('AirDrop', [32,86,130,122], () => {
        caption.textContent = 'Auf deinem Mac öffnet sich hier das Teilen-Menü mit AirDrop. Die Demo versendet keine Dateien.';
      });
      break;
    case 'prompter': {
      const area = [31,122,578,177];
      textField('Skript', area, script, text => script = text).className = 'script';
      const preview = button('Vorschau', [31,86,78,28], () => promptPreview(area, preview));
      preview.textContent = 'Vorschau';
      preview.className = 'action';
      break;
    }
    case 'editor':
      button('Fertig', [552,82,51,24], () => openView('home'));
      editor();
      break;
    case 'agents':
      button('Codex', [32,90,576,54], () => {
        caption.textContent = 'Codex arbeitet am Projekt NotchByte. Freigaben erteilst du direkt in Codex.';
      });
      break;
  }
  refreshMusic();
}

const activeDefaults = ['Medien','Agenten','Timer','Dateien'];
const available = ['Kalender','Aufgaben','Notiz'];
const modules = [...activeDefaults, ...available];
const enabled = new Set(activeDefaults);

function editor() {
  // Reuse the two rows of native SwiftUI tiles as the artwork for the buttons.
  const rowY = [130,211];
  let dragging;
  function move(name, active, index) {
    const ordered = [...enabled].filter(item => item !== name);
    if (active) ordered.splice(index ?? ordered.length, 0, name);
    enabled.clear();
    ordered.forEach(item => enabled.add(item));
    layout();
    caption.textContent = 'Demo-Auswahl · ' + (ordered.join(' · ') || 'Keine Module ausgewählt');
  }
  const rows = rowY.map((y, lane) => {
    const row = place(document.createElement('div'), 45, y, 550, 49);
    row.className = 'palette';
    row.ondragover = event => {
      if (dragging) event.preventDefault();
    };
    row.ondrop = event => {
      if (!dragging) return;
      event.preventDefault();
      const index = [...row.children].filter(tile => {
        const rect = tile.getBoundingClientRect();
        return tile.title !== dragging && rect.left + rect.width / 2 < event.clientX;
      }).length;
      move(dragging, lane === 0, index);
      dragging = null;
    };
    return row;
  });
  const reset = button('Reihenfolge zurücksetzen', [397,82,154,24], () => {
    const selected = modules.filter(name => enabled.has(name));
    enabled.clear();
    selected.forEach(name => enabled.add(name));
    layout();
  });
  const tiles = modules.map((name, i) => {
    const tile = document.createElement('button');
    tile.setAttribute('aria-label', name + ' auf Home');
    tile.title = name;
    tile.style.backgroundImage = 'url("' + images.editor.src + '")';
    const row = Number(i >= activeDefaults.length);
    tile.style.backgroundPosition = (-46 - (i % 4) * 76) / 6.4 + 'cqw ' + (-rowY[row] - 1) / 6.4 + 'cqw';
    tile.draggable = true;
    tile.ondragstart = event => {
      dragging = name;
      event.dataTransfer.setData('text/plain', name);
    };
    tile.ondragend = () => dragging = null;
    tile.onkeydown = event => {
      if (!enabled.has(name) || !['ArrowLeft','ArrowRight'].includes(event.key)) return;
      event.preventDefault();
      move(name, true, Math.max(0, [...enabled].indexOf(name) + (event.key === 'ArrowLeft' ? -1 : 1)));
      tile.focus({preventScroll:true});
    };
    tile.onclick = () => {
      move(name, !enabled.has(name));
      tile.focus({preventScroll:true});
      caption.textContent = name + (enabled.has(name) ? ' hinzugefügt.' : ' entfernt.') + ' Mit „Fertig“ kehrst du zu Home zurück.';
    };
    return tile;
  });
  function layout() {
    const selected = [...enabled];
    reset.disabled = selected.join() === modules.filter(name => enabled.has(name)).join();
    tiles.forEach((tile, i) => {
      const active = enabled.has(modules[i]);
      const row = rows[active ? 0 : 1];
      tile.setAttribute('aria-pressed', active);
      tile.classList.toggle('changed', active !== (i < activeDefaults.length));
      if (!active) row.append(tile);
    });
    for (const name of selected) rows[0].append(tiles[modules.indexOf(name)]);
  }
  layout();
}

function home() {
  // Music occupies a full row. The two compact controls share the other row.
  const order = [...enabled];
  const compact = order.filter(name => name === 'Agenten' || name === 'Timer');
  const musicBelow = compact.length && order.indexOf(compact[0]) < order.indexOf('Medien');
  const row = musicBelow ? 86 : 159;
  const y = musicBelow ? 149 : 86;
  if (musicBelow) {
    place(document.createElement('div'), 33, 82, 574, 137).className = 'row-mask';
    const backdrop = place(document.createElement('div'), 41, y, 558, 66);
    backdrop.className = 'arranged';
    backdrop.style.backgroundImage = 'url("' + images.home.src + '")';
  }
  if (enabled.has('Medien')) {
    button('Player öffnen', [41,y,421,66], () => openView('media'));
    mediaInfo([52,y+10,46,46], [109,y+12,230,34], [467,y+18,30,30]);
    transport(503,y+18,29,30);
    const wave = place(document.createElement('div'),400,y+22,58,22);
    wave.className = 'frequency';
    wave.setAttribute('aria-hidden', 'true');
    place(document.createElement('span'),109,y+50,306,4).className = 'home-progress';
  } else {
    placeholder('Medien', [39,y-1,562,68]);
  }
  // Cover the native status and timer together so changing their order leaves no fragments.
  place(document.createElement('div'), 33, row-1, 574, 58).className = 'row-mask';
  const timerFirst = compact[0] === 'Timer';
  const agentX = timerFirst ? 323 : 41;
  const timerX = timerFirst ? 41 : 323;
  if (enabled.has('Agenten')) {
    const agent = button('Codex · NotchByte', [agentX,row,276,56], () => openView('agents'));
    agent.className = 'agent-card';
    agent.style.backgroundImage = 'url("' + images.home.src + '")';
  } else placeholder('Agenten', [agentX-2,row-1,280,58]);
  if (enabled.has('Timer')) timerControls(timerX, row);
  else placeholder('Timer', [timerX-2,row-1,280,58]);
  const added = available.filter(name => enabled.has(name));
  if (added.length) caption.textContent = added.join(', ') + ' · Noch keine Einträge in der Demo.';
}

function placeholder(text, box) {
  const hint = button(text + ' · Bearbeiten', box, () => openView('editor'));
  hint.className = 'placeholder';
  hint.textContent = text + ' · Bearbeiten';
}

function media() {
  button('Agenten öffnen', [28,0,110,32], () => openView('agents'));
  mediaInfo([36,91,112,112], [165,94,226,39], [441,97,30,30]);
  transport(252,170,42,36);
  const wave = place(document.createElement('div'),383,102,51,21);
  wave.className = 'frequency';
  wave.setAttribute('aria-hidden', 'true');
  for (const label of ['Vorheriger Titel', 'Nächster Titel']) {
    const skip = targets.querySelector('[aria-label="' + label + '"]');
    skip.className = 'skip';
    skip.innerHTML = '<svg viewBox="0 0 24 24" aria-hidden="true"><path fill="currentColor" stroke="none" d="M1 4l11 8V4l11 8-11 8v-8L1 20z"/></svg>';
    if (label === 'Vorheriger Titel') skip.style.transform = 'rotate(180deg)';
  }
  timeline(166,135,303);
  button('Musik', [486,130,124,36], () => {
    caption.textContent = 'Auf deinem Mac öffnet dieser Knopf die Musik-App. Die Vorschau bleibt im Browser.';
  });
}

openView('home');

// Let readers inspect the full-resolution captures without losing their place.
const detail = document.querySelector('#detail');
document.querySelectorAll('.zoom').forEach(button => {
  button.onclick = () => {
    const source = button.querySelector('img');
    const full = detail.querySelector('img');
    magnify.setAttribute('aria-pressed', 'false');
    full.src = source.src;
    full.alt = source.alt;
    detail.querySelector('strong').textContent = button.closest('figure').querySelector('h3').textContent;
    detail.showModal();
  };
});
const magnify = detail.querySelector('.magnify');
magnify.onclick = event => {
  const box = magnify.getBoundingClientRect();
  const enlarged = magnify.getAttribute('aria-pressed') !== 'true';
  const point = event.detail ? (event.clientX - box.left) / box.width : .5;
  magnify.setAttribute('aria-pressed', enlarged);
  magnify.scrollLeft = enlarged ? point * magnify.scrollWidth - box.width / 2 : 0;
  magnify.scrollTop = 0;
};
detail.querySelector('button').onclick = () => detail.close();
detail.onclick = event => {
  if (event.target === detail) detail.close();
};

if ('IntersectionObserver' in window) {
  const reveals = new IntersectionObserver(entries => {
    for (const entry of entries) {
      if (!entry.isIntersecting) continue;
      reveals.unobserve(entry.target);
      entry.target.classList.add('visible');
      if (entry.target.matches('.signal,.transfer')) continue;
      if (!reduceMotion.matches) {
        entry.target.animate([{opacity:.35,transform:'translateY(14px)'},{opacity:1,transform:'none'}],
          {duration:500,easing:'cubic-bezier(.2,.8,.2,1)'});
      }
    }
  }, {threshold:.12});
  document.querySelectorAll('figure,article,.signal,.transfer,#installation h2,#faq h2').forEach(item => reveals.observe(item));
}


// One moving rule follows the current section without moving the links.
const navStrip = document.querySelector('nav div');
const marker = navStrip.appendChild(document.createElement('span'));
marker.className = 'marker';
marker.setAttribute('aria-hidden', 'true');
const sections = Array.from(navStrip.querySelectorAll('a'), link => ({
  link, section: document.querySelector(link.hash)
}));
let activeLink = null;
let pendingFrame = false;
function updateMarker() {
  pendingFrame = false;
  const line = Math.min(220, innerHeight * .4);
  const atEnd = scrollY + innerHeight >= document.documentElement.scrollHeight - 2;
  const current = sections.find(({section}) => {
    const rect = section.getBoundingClientRect();
    return rect.top <= line && rect.bottom > line;
  });
  const link = atEnd ? sections[sections.length-1].link : current?.link;
  if (activeLink !== link) {
    activeLink?.removeAttribute('aria-current');
    link?.setAttribute('aria-current','location');
    activeLink = link;
  }
  marker.style.opacity = link ? '1' : '0';
  if (!link) return;
  const width = Math.round(link.offsetWidth * .65);
  marker.style.width = width + 'px';
  marker.style.transform = 'translateX(' + (link.offsetLeft + (link.offsetWidth-width)/2) + 'px)';
}
function scheduleMarker() {
  if (pendingFrame) return;
  pendingFrame = true;
  requestAnimationFrame(updateMarker);
}
window.addEventListener('scroll', scheduleMarker, {passive:true});
window.addEventListener('resize', scheduleMarker);
window.addEventListener('load', scheduleMarker);
document.querySelector('#faq').addEventListener('toggle', scheduleMarker, true);
scheduleMarker();
