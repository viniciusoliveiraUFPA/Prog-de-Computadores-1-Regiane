/* 6. Os funcionários de uma câmara de vereadores irão receber 25% de aumento salarial. Faça
um programa que leia o nome de um arquivo que contém o salário atual de um funcionário. Em
seguida, calcule e mostre o novo salário na tela.
Entrada:
1. Nome do arquivo
Saída:
1. Número real indicando o novo salário do funcionário.
Exemplo de entrada:
salario.txt
Exemplo conteúdo do arquivo:
4274.65
Exemplo de Saída:
5343.31
*/

#include <iostream>
#include <fstream>
using namespace std;
int main () {
    string nomearquivo;
    cin >> nomearquivo;

    ifstream arquivo(nomearquivo);
    float dado;
    arquivo >> dado;
    arquivo.close();

    float novosalario;
    novosalario = dado * 1.25;
    cout << novosalario;
}