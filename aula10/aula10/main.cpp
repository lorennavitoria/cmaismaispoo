#include <iostream>
#include "PersonagemDeJogo.h"
#include "PetVirtual.h"
#include "PlayListMusical.h"
#include "DiarioSecreto.h"
#include "Lampada.h"
#include "Robo.h"

using namespace std;

int main() {

	//Exercício 1
	
	/*PersonagemDeJogo personagem1;
	PersonagemDeJogo personagem2;

	cout << "=== CRIAR PERSONAGEM 1 ===\n";
	cout << "Digite o nome: ";
	cin >> personagem1.nome;
	cout << "Escolha o tipo (1=Guerreiro, 2=Mago, 3=Arqueiro): ";
	cin >> personagem1.tipo;
	cout << "Digite a vida inicial: ";
	cin >> personagem1.vida;
	cout << "Digite a força: ";
	cin >> personagem1.forca;

	cout << "=== CRIAR PERSONAGEM 2 ===\n";
	cout << "Digite o nome: ";
	cin >> personagem2.nome;
	cout << "Escolha o tipo (1=Guerreiro, 2=Mago, 3=Arqueiro): ";
	cin >> personagem2.tipo;
	cout << "Digite a vida inicial: ";
	cin >> personagem2.vida;
	cout << "Digite a força: ";
	cin >> personagem2.forca;

	cout << "\nPersonagens criados com sucesso!\n";

	personagem1.exibirStatus();
	personagem2.exibirStatus();

	cout << "\nSimulando ataque...\n";
	personagem1.atacar();
	personagem2.receberDano(personagem1.forca);

	personagem2.exibirStatus();
	*/

	//Exercício 2

	/*string nomePet;
	cout << "Digite o nome do seu pet: ";
	cin >> nomePet;
	PetVirtual pet(nomePet);

	int opcao = 0;
	while (opcao != 4) {
		cout << "\nO que voce quer fazer com " << pet.nome << "?\n";
		cout << "1. Alimentar\n";
		cout << "2. Brincar\n";
		cout << "3. Mostrar status\n";
		cout << "4. Sair\n";
		cout << "Escolha: ";
		cin >> opcao;

		switch (opcao) {
		case 1: {
			int qtd;
			cout << "Quanto quer alimentar? ";
			cin >> qtd;
			pet.alimentar(qtd);
			break;
		}
		case 2: {
			int tempo;
			cout << "Quanto tempo brincar? ";
			cin >> tempo;
			pet.brincar(tempo);
			break;
		}
		case 3:
			pet.status();
			break;
		case 4:
			cout << "Ate mais!" << endl;
			break;
		default:
			cout << "Opcao invalida!" << endl;
		}
	}
	*/

	//Exercício 3

	/*
	string nomePlayList;
	cout << "Digite o nome da sua playlist: ";
	getline(cin, nomePlayList);
	PlayListMusical playlist(nomePlayList);

	int opcao = 0;
	while (opcao != 5) {
		cout << "\n=== MENU DA PLAYLIST ===\n";
		cout << "1. Adicionar musica\n";
		cout << "2. Tocar próxima\n";
		cout << "3. Mostrar musica atual\n";
		cout << "4. Desafio extra (tocar 5 musicas)\n";
		cout << "5. Sair\n";
		cout << "Escolha: ";
		cin >> opcao;
		cin.ignore(); // limpa o buffer

		switch (opcao) {
		case 1: {
			string musica;
			cout << "Digite o nome da musica: ";
			getline(cin, musica);
			playlist.adicionarMusica(musica);
			break;
		}
		case 2:
			playlist.tocarProxima();
			break;
		case 3:
			playlist.mostrarMusicaAtual();
			break;
		case 4: {
			cout << "\nAdicionando 5 musicas automaticamente...\n";
			playlist.adicionarMusica("Imagine - John Lennon");
			playlist.adicionarMusica("Bohemian Rhapsody - Queen");
			playlist.adicionarMusica("Shape of You - Ed Sheeran");
			playlist.adicionarMusica("Hotel California - Eagles");
			playlist.adicionarMusica("Billie Jean - Michael Jackson");

			cout << "\nTocando todas as musicas em sequencia:\n";
			for (int i = 0; i < 6; i++) {
				playlist.tocarProxima();
			}
			break;
		}
		case 5:
			cout << "Encerrando o programa...\n";
			break;
		default:
			cout << "Opção invalida!\n";
		}
	}
	*/

	//Exercício 4
	/*
	string nome, senha;
	cout << "Digite o nome do dono do diario: ";
	getline(cin, nome);
	cout << "Defina a senha do diario: ";
	getline(cin, senha);

	DiarioSecreto diario(nome, senha);

	int opcao = 0;
	while (opcao != 3) {
		cout << "\n=== MENU DO DIARIO ===\n";
		cout << "1. Escrever no diario\n";
		cout << "2. Ler o diario\n";
		cout << "3. Sair\n";
		cout << "Escolha: ";
		cin >> opcao;
		cin.ignore(); 

		switch (opcao) {
		case 1: {
			string senhaTentativa;
			cout << "Digite a senha: ";
			getline(cin, senhaTentativa);

			if (senhaTentativa != senha) {
				cout << "Acesso negado! Senha incorreta.\n";
			}
			else {
				string novoTexto;
				cout << "Digite o texto a ser escrito: ";
				getline(cin, novoTexto);
				diario.escrever(senhaTentativa, novoTexto);
			}
			break;
		}
		case 2: {
			string senhaTentativa;
			cout << "Digite a senha: ";
			getline(cin, senhaTentativa);
			diario.ler(senhaTentativa);
			break;
		}
		case 3:
			cout << "Encerrando o programa...\n";
			break;
		default:
			cout << "Opcao invalida!\n";
		}
	}
	*/

	//Exercício 5

	/*
	Lampada lamp;
	int opcao = 0;
	string cor;

	while (opcao != 5) {
		cout << "\n=== MENU LAMPADA ===\n";
		cout << "1. Ligar\n";
		cout << "2. Desligar\n";
		cout << "3. Trocar cor\n";
		cout << "4. Mostrar estado\n";
		cout << "5. Sair\n";
		cout << "Escolha: ";
		cin >> opcao;
		cin.ignore();

		switch (opcao) {
		case 1:
			lamp.ligar();
			break;
		case 2:
			lamp.desligar();
			break;
		case 3:
			cout << "Digite a nova cor: ";
			getline(cin, cor);
			lamp.trocarCor(cor);
			break;
		case 4:
			lamp.mostrarEstado();
			break;
		case 5:
			cout << "Encerrando programa...\n";
			break;
		default:
			cout << "Opcao invalida!\n";
		}
	}
	*/

	//Exercício 6


	string nome;
	cout << "Digite o nome do robô: ";
	getline(cin, nome);

	Robo robo(nome);
	int opcao = 0;

	while (opcao != 4) {
		cout << "\n=== MENU DO ROBÔ ===\n";
		cout << "1. Executar tarefa\n";
		cout << "2. Recarregar\n";
		cout << "3. Mostrar status\n";
		cout << "4. Sair\n";
		cout << "Escolha: ";
		cin >> opcao;
		cin.ignore(); // limpar buffer

		switch (opcao) {
		case 1: {
			if (robo.getEnergia() < 10) {
				cout << "Energia insuficiente para executar qualquer tarefa! Recarregue o robo.\n";
			}
			else {
				string tarefa;
				cout << "Digite o nome da tarefa: ";
				getline(cin, tarefa);
				robo.executarTarefa(tarefa);
			}
			break;
		}
		case 2:
			robo.recarregar();
			break;
		case 3:
			robo.status();
			break;
		case 4:
			cout << "Encerrando programa...\n";
			break;
		default:
			cout << "Opcao invalida!\n";
		}
	}

	return 0;
}