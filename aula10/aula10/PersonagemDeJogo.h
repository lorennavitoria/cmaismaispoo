#ifndef PERSONAGEMDEJOGO_H
#define PERSONAGEMDEJOGO_H

#include <string>
#include <iostream>

using namespace std;

class PersonagemDeJogo {

	public:
		string nome;
		int tipo; //1)guerreiro, 2)mago, 3)arqueiro
		int vida;
		int forca;

		void atacar();

		void receberDano(int dano);

		void exibirStatus();

};


#endif


