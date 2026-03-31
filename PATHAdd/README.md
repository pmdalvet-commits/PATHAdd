# 🏛️ ICT - PATHAdd Engine v1.0
> **Official System Infrastructure Tool - Instituição Clubesiano Tecnológico**

O **PATHAdd Engine** é a solução oficial de gerenciamento de variáveis de ambiente da **ICT**. Desenvolvido para garantir a integridade e a automação dos sistemas computacionais da nossa Micronação, este interpretador utiliza a linguagem proprietária `.pa` para expansão segura de caminhos do sistema Windows.

---

## 🛡️ Protocolo de Segurança Clubesiano
Seguindo as diretrizes de cibersegurança da **ICT**, o PATHAdd foi projetado com:
* **Arquitetura Read-Only/Append-Only:** O motor não suporta comandos de remoção. Isso impede que scripts maliciosos ou erros de operação comprometam diretórios vitais como o `System32`.
* **Distribuição Autônoma (Static Binary):** Compilado pela ICT com flags `-static`, garantindo que a ferramenta funcione em qualquer terminal sem dependências externas.

## 📄 Linguagem .pa (ICT Scripting)
O interpretador processa arquivos de configuração em **Fluxo Linear**. Cada linha representa uma diretriz de injeção direta no registro do sistema.

### Exemplo de Configuração ICT (`setup.pa`):
```text
C:\ICT_Tools\Bin
C:\Users\Clubesiano\Development
C:\msys64\mingw64\bin