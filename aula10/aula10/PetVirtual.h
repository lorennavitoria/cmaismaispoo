#ifndef PETVIRTUAL_H
#define PETVIRTUAL_H

#include  <string>
#include <iostream>

using namespace std;

class PetVirtual {

	public:
		string nome;
		int fome;
		int felicidade;//(0-100)

		PetVirtual(std::string n); // Construtor
	
		void alimentar(int quantidade);
		void brincar(int tempo);
		void status();


};

#endif;