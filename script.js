
const yearEl = document.getElementById('year');
if (yearEl) yearEl.textContent = new Date().getFullYear();
function handleSubmit(e){ e.preventDefault(); const status = document.getElementById('form-status'); status.textContent = '¡Gracias! Tu mensaje ha sido registrado (modo demo).'; e.target.reset(); return false; }
document.getElementById('github-link').href = '#';
document.getElementById('linkedin-link').href = '#';
document.getElementById('cv-link').href = '#';
