var menuItem = document.querySelectorAll('.item-menu');

function selectLink(){
    menuItem.forEach(item => item.classList.remove('ativo'));
    this.classList.add('ativo');
    
}

menuItem.forEach(item => item.addEventListener('click', selectLink));

var menuIcon = document.querySelectorAll('.item-menu');

function selectLink() {
    // Remove a classe 'ativo' de todos os itens e reseta a cor dos links
    menuIcon.forEach(item => {
        item.classList.remove('ativo');
        item.querySelector('a').style.color = '#3C4043'; // Cor padrão
    });

    // Adiciona a classe 'ativo' ao item clicado
    this.classList.add('ativo');
    // Muda a cor do link para branco
    this.querySelector('a').style.color = '#FFFFFF';
}

// Adiciona o evento de clique a cada item do menu
menuIcon.forEach(item => item.addEventListener('click', selectLink));
