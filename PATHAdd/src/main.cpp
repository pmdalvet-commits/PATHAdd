#include <iostream>
#include <fstream>  // Novo: Para abrir arquivos
#include <string>
#include "pathadd.h"

int main(int argc, char* argv[]) {
    // Se o usuário não passar um arquivo, ele mostra como usar
    if (argc < 2) {
        std::cout << "--- PATHAdd Lang v1.0 ---" << std::endl;
        std::cout << "Uso: PATHAdd arquivo.pa" << std::endl;
        return 1;
    }

    std::string nomeArquivo = argv[1];
    std::ifstream arquivo(nomeArquivo);

    if (arquivo.is_open()) {
        std::string linha;
        std::cout << "Lendo script: " << nomeArquivo << "..." << std::endl;
        
        while (std::getline(arquivo, linha)) {
            if (!linha.empty()) {
                // Chama o seu mecânico de win_path.cpp para cada linha!
                adicionar_ao_path_windows(linha);
            }
        }
        arquivo.close();
    } else {
        std::cerr << "[Erro] Nao foi possivel abrir o arquivo: " << nomeArquivo << std::endl;
    }

    return 0;
}