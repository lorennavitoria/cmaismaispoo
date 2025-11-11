#include "PlayListMusical.h"
#include <iostream>
using namespace std;

PlayListMusical::PlayListMusical(string nomePlayList) {
	nomePlayList = nomePlayList;
	musicaAtual = -1;
}

void PlayListMusical::adicionarMusica(string musica) {
	musicas.push_back(musica);
	cout << "Musica " << musica << " adicionada a playlist " << nomePlayList << "\n";
}

void PlayListMusical::tocarProxima() {

	if (musicas.empty()) {
		cout << "A playlist esta vazia!\n";
		return;
	}

	musicaAtual++;
	if (musicaAtual >= (int)musicas.size()) {
		cout << "Fim da playlist \"" << nomePlayList << "\".\n";
		musicaAtual = -1; // reinicia
		return;
	}

	cout << "Tocando agora: " << musicas[musicaAtual] << endl;
}

void PlayListMusical::mostrarMusicaAtual() {

	if (musicaAtual == -1 || musicaAtual >= (int)musicas.size()) {
		cout << "Nenhuma música tocando no momento.\n";
		return;
	}

	cout << "Música atual: " << musicas[musicaAtual] << endl;
}