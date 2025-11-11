#include "DiarioSecreto.h"
#include <iostream>
using namespace std;


DiarioSecreto::DiarioSecreto(string nomeDono, string senhaDono) {
    dono = nomeDono;
    senha = senhaDono;
    texto = "";
}


void DiarioSecreto::escrever(const string& senhaTentativa, const string& novoTexto) {
    if (senhaTentativa == senha) {

        if (!texto.empty()) {
            texto += "\n"; // adiciona quebra de linha entre entradas
        }
        texto += novoTexto;
        cout << "Texto registrado com sucesso!\n";
    }
    else {
        cout << "Acesso negado! Senha incorreta.\n";
    }
}

void DiarioSecreto::ler(const string& senhaTentativa) {
    if (senhaTentativa == senha) {
        cout << "\n=== Diario de " << dono << " ===\n";
        cout << texto << "\n====================\n";
    }
    else {
        cout << "Acesso negado! Senha incorreta.\n";
    }
}
