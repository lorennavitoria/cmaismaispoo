#ifndef PLAYLISTMUSICAL_H
#define PLAYLISTMUSICAL_H

#include <string>
#include <vector>
#include <iostream>

class PlayListMusical {

	public:
		std::string nomePlayList;
		std::vector<std::string> musicas;
		int musicaAtual;

		PlayListMusical(std::string nomePlayList);

		void adicionarMusica(std::string musica);
		void tocarProxima();
		void mostrarMusicaAtual();

};


#endif
