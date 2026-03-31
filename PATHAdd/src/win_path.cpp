#include <iostream>
#include <cstdlib>
#include <string>
#include "pathadd.h"

void adicionar_ao_path_windows(std::string novo_caminho) {
    std::cout << "\n[Mecânico] Injetando no Windows: " << novo_caminho << std::endl;
    
    // O comando 'setx' do Windows adiciona permanentemente ao PATH
    // Usamos %PATH% para manter o que já existia e adicionar o novo
    std::string comando = "setx PATH \"%PATH%;" + novo_caminho + "\"";
    
    // Executa o comando no sistema
    int resultado = std::system(comando.c_str());
    
    if (resultado == 0) {
        std::cout << "[Sucesso] O caminho foi adicionado à sua árvore de arquivos!" << std::endl;
    } else {
        std::cerr << "[Erro] Falha ao injetar o caminho. Tente rodar como Administrador." << std::endl;
    }
}