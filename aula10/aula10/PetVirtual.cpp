#include <iostream>
#include <string>
#include "PetVirtual.h"


PetVirtual::PetVirtual(string n) {
	nome = n;
	fome = 100; //fome inicial
	felicidade = 50; //felicidade inicial
}

void PetVirtual::alimentar(int quantidade) {
	fome -= quantidade;
	if (fome < 0) fome = 0;

	if (fome > 80) {
		felicidade -= 5;
		if (felicidade < 0) felicidade = 0;
	}

	cout << nome << " foi alimentado!" << endl;
}

void PetVirtual::brincar(int tempo) {
	felicidade += tempo;
	if (felicidade > 100) felicidade = 100;

	cout << nome << " brincou por " << tempo << " minutos!" << endl;
}

void PetVirtual::status() {

	std::cout << "\n=== STATUS DO PET ===\n" << std::endl;
	std::cout << "Nome: " << nome << std::endl;
	std::cout << "Nível de Fome: " << fome << std::endl;
	std::cout << "Nível de Felicidade: " << felicidade << std::endl;
	if (fome > 80) std::cout << nome << " está com muita fome e triste!" << std::endl;
	std::cout << "============================\n" << std::endl;

}