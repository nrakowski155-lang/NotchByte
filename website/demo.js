const tabs = document.querySelectorAll('.tabs button');
const panels = document.querySelectorAll('.notch > div');
const caption = document.querySelector('#caption');
const captions = [
  caption.textContent,
  'Ziehe Dateien in die Notch und hole sie im nächsten Fenster wieder ab.',
  'Sieh auf einen Blick, welcher Agent auf deine Freigabe wartet.',
  'Lies dein Skript direkt unter der Kamera, während du sprichst.'
];
tabs.forEach((tab, index) => {
  tab.setAttribute('aria-pressed', index === 0);
  tab.addEventListener('click', () => {
    tabs.forEach((button, i) => {
      button.setAttribute('aria-pressed', i === index);
      panels[i].hidden = i !== index;
    });
    caption.textContent = captions[index];
  });
});

// Silent, local simulation. No player or account connection.
const tracks = [
  ['Sunset Lover', 'Petit Biscuit', 237],
  ['Awake', 'Tycho', 283],
  ['Kerala', 'Bonobo', 237]
];
const [previous, toggle, next] = document.querySelectorAll('.controls button');
const progress = document.querySelector('progress');
const [elapsed, left] = document.querySelectorAll('time');
let current = 0;
let playing = true;

function clock(seconds) {
  return Math.floor(seconds / 60) + ':' + String(seconds % 60).padStart(2, '0');
}

function seek(seconds) {
  progress.value = seconds;
  elapsed.textContent = clock(seconds);
  left.textContent = '−' + clock(progress.max - seconds);
}

function changeTrack(step) {
  current = (current + step + tracks.length) % tracks.length;
  const [title, artist, duration] = tracks[current];
  document.querySelector('.song strong').textContent = title;
  document.querySelector('.song small').textContent = artist;
  document.querySelector('.player img').style.filter = 'hue-rotate(' + current * 110 + 'deg)';
  progress.max = duration;
  seek(0);
}

previous.onclick = () => changeTrack(-1);
next.onclick = () => changeTrack(1);
toggle.onclick = () => {
  playing = !playing;
  toggle.setAttribute('aria-label', playing ? 'Pause' : 'Abspielen');
  toggle.querySelector('use').setAttribute('href', playing ? '#pause' : '#play');
  document.querySelectorAll('.wave i').forEach(bar => {
    bar.style.animationPlayState = playing ? 'running' : 'paused';
  });
};
setInterval(() => {
  if (!playing || document.hidden || panels[0].hidden) return;
  if (progress.value >= progress.max) changeTrack(1);
  else seek(progress.value + 1);
}, 1000);
