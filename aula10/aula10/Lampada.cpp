#include "Lampada.h"
#include <iostream>
using namespace std;


Lampada::Lampada() {
    ligada = false;
    cor = "branco";
}

void Lampada::ligar() {
    ligada = true;
    cout << "Lampada ligada.\n";
}

void Lampada::desligar() {
    ligada = false;
    cout << "Lampada desligada.\n";
}

void Lampada::trocarCor(const string& novaCor) {
    if (!ligada) {
        cout << "Nao e possivel trocar a cor enquanto a lampada esta desligada.\n";
    }
    else {
        cor = novaCor;
        cout << "Cor da lampada alterada para " << cor << ".\n";
    }
}

void Lampada::mostrarEstado() const {
    cout << "Lampada esta " << (ligada ? "ligada" : "desligada")
        << " e a cor atual e " << cor << ".\n";
}
