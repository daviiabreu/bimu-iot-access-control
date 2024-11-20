var btnExp = document.querySelector('#btn-exp');
var sideMenu = document.querySelector('.menu-lateral');

btnExp.addEventListener('click', function(){
    sideMenu.classList.toggle('expandir');
});