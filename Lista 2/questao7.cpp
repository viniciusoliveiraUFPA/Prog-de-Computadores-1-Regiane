/* 7. As coordenadas geográficas expressam de forma exata em graus a posição de qualquer
ponto na superfície do globo terrestre. A medida de grau possui duas notações, grau em
notação sexagesimal (grau, minuto e segundo) e grau em notação decimal. A notação
sexagesimal é obtida a partir da notação decimal da seguinte maneira:
O Grau corresponde ao valor da parte inteira da notação decimal.
O minuto é obtido com o valor absoluto da parte fracionária da notação decimal multiplicado
por 60, pegando somente a parte inteira deste resultado.
O segundo é obtido com o valor absoluto da parte fracionária da notação decimal multiplicado
por 60, e multiplicando a parte fracionária deste resultado por 60.
Faça um programa para calcular os graus, minutos e segundos de um valor inserido pelo
usuário na notação de grau em decimal, armazenando o resultado em um arquivo
coordenadas.txt.

Entradas:
1. Grau em notação decimal (valor em ponto flutuante)
Saídas (arquivo coordenadas.txt):
1. Grau em notação sexagesimal: grau, minuto, segundo. Os valores exibidos são inteiros,
um em cada linha.

Exemplo de Entrada:
48.764169
Exemplo de Saída (arquivo coordenadas.txt):
48
45
51

Exemplo de Entrada:
32.005
Exemplo de Saída (arquivo coordenadas.txt):
32
0
18
*/

#include <iostream>
#include <fstream>
using namespace std;
int main () {
    float graudecimal;
    cin >> graudecimal;

    float minuto;
    minuto = graudecimal - int(graudecimal);
    minuto *= 60;

    float segundo;
    segundo = minuto - int(minuto);
    segundo *= 60;

    ofstream arquivo("coordenadas.txt");
    arquivo << int(graudecimal) << endl << int(minuto) << endl << int(segundo);
}