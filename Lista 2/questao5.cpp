/* 5. Escreva um programa que leia do arquivo teatro.txt o custo de realização de um espetáculo
teatral e o preço do convite desse espetáculo, escritos em linhas diferentes. O programa deve
calcular e mostrar a quantidade de convites que devem ser vendidos para que pelo menos o
custo do espetáculo seja alcançado. Esse número de convites deve ser redondo, pois não é
possível vender frações do convite. O número de convites também deve ser armazenado em
um arquivo chamado convite.txt.

Entrada (arquivo teatro.txt):
1. Número real definindo o custo da realização do espetáculo teatral, em reais (R$);
2. Número real definindo o preço de cada convite, em reais (R$).
Saída (saída padrão):
1. Número inteiro representando o número de convites necessários para cobrir o custo de
realização.
Saída (arquivo convite.txt):
1. Número inteiro representando o número de convites necessários para cobrir o custo de
realização.

Exemplo de entrada (conteúdo do arquivo):
5000.00
35.00
Exemplo de saída (na saída padrão e no arquivo convite.txt):
143
Exemplo de Entrada:
3874.65
10.50
Exemplo de saída (na saída padrão e no arquivo convite.txt):
370
*/

#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

int main () {
    ifstream arquivo("teatro.txt");
    float custo, precoconvite;
    arquivo >> custo >> precoconvite;
    arquivo.close();

    int numeroconvites;
    numeroconvites = ceil(custo / precoconvite);

    ofstream arquivo2("convite.txt");
    arquivo2 << numeroconvites;
}