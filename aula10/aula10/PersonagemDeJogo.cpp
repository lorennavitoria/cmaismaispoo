#include <iostream>
#include <string>
#include "PersonagemDeJogo.h"



void PersonagemDeJogo::atacar() {
	std::cout << nome << " realizou um ataque poderoso!\n";
}

void PersonagemDeJogo::exibirStatus() {

    std::string tipoDescricao;

    if (tipo == 1)
        tipoDescricao = "Guerreiro";
    else if (tipo == 2)
        tipoDescricao = "Mago";
    else if (tipo == 3)
        tipoDescricao = "Arqueiro";
    else
        tipoDescricao = "Desconhecido";

    std::cout << "\n=== STATUS DO PERSONAGEM ===\n" << std::endl;
    std::cout << "Nome: " << nome << std::endl;
    std::cout << "Tipo: " << tipoDescricao << std::endl;
    std::cout << "Vida: " << vida << std::endl;
    std::cout << "============================\n" << std::endl;
}


void PersonagemDeJogo::receberDano(int dano) {
    vida -= dano;
    if (vida < 0)
        vida = 0;
    std::cout << nome << " recebeu " << dano << " de dano! Vida atual: " << vida << std::endl;
}