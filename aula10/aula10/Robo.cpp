#include "Robo.h"
#include <iostream>
using namespace std;

Robo::Robo(const string& nomeRobo) {
    nome = nomeRobo;
    energia = 100; 
}

void Robo::executarTarefa(const string& tarefa) {
    if (energia < 10) {
        cout << "Energia insuficiente para executar qualquer tarefa! Recarregue o robo.\n";
        return;
    }

    energia -= 10;
    cout << nome << " executou a tarefa: " << tarefa << ". Energia restante: " << energia << "\n";
}

void Robo::recarregar() {
    energia = 100;
    cout << nome << " foi recarregado. Energia agora: " << energia << "\n";
}

void Robo::status() const {
    cout << "Robo: " << nome << " | Energia: " << energia << "\n";
}
