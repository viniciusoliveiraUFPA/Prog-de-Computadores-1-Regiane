/* 1. Faça um programa que lê um texto de um arquivo e escreve esse texto na saída padrão.
Suponha que o texto é uma única palavra ou melhor, que esse texto não possui espaços. O
nome do arquivo de onde será lido o texto deverá ser lido via entrada padrão. Suponha que
este nome também não possui espaços.
OBS: o arquivo deve existir no computador.

Entrada (entrada padrão):
• Nome do arquivo texto (não terá espaços).
Entrada (conteúdo do arquivo texto):
• uma palavra
Saída (saída padrão):
• O conteúdo do arquivo (uma palavra).

Exemplo de entrada (entrada padrão):
meu-arquivo.txt
Exemplo de entrada (conteúdo do arquivo "meu-arquivo.txt"):
Saudacoes!
Exemplo de saídas (saída padrão):
Saudacoes!
*/

#include <iostream>
#include <fstream>
using namespace std;

int main () {
    string nomearquivo;
    cin >> nomearquivo;

    ifstream arquivo(nomearquivo);
    string dado;
    arquivo >> dado;
    cout << dado << endl;
    arquivo.close();
}