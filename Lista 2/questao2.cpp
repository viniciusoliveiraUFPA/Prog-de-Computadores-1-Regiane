/* 2. Faça um programa que lê um nome de arquivo e uma palavra qualquer (texto sem espaços)
e depois escreve essa palavra num arquivo cujo nome é o nome lido.
OBS: considere o comportamento padrão de escrita em arquivos: se o arquivo não existe, ele
deve ser criado; se já existe, o conteúdo anterior deve ser substituído.

Entradas:
1. Nome do arquivo de texto que será escrito (não terá espaços).
2. Uma palavra (texto sem espaços).
Saída (arquivo cujo nome foi lido anteriormente):
1. A palavra lida anteriormente.

Exemplo de entradas:
arquivo_de_texto.txt
AlgumConteudoParaOArquivo
Exemplo de saída (arquivo_de_texto.txt):
AlgumConteudoParaOArquivo
*/

#include <iostream>
#include <fstream>
using namespace std;

int main () {
    string nomearquivo, conteudoarquivo;
    cin >> nomearquivo;
    cin >> conteudoarquivo;

    ofstream arquivo(nomearquivo);
    arquivo << conteudoarquivo;
    arquivo.close();
    
    ifstream arquivo2(nomearquivo);
    string dados;
    arquivo2 >> dados;
    cout << dados << endl;
}