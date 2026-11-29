/* Problema 6. Faça um programa que recebe três valores inteiros, representando as medidas dos lados
de um triângulo, como parâmetros de entrada e imprime tipo de triângulo formado (“EQUILATERO”,
“ISOSCELES”, “ESCALENO”). Caso um triângulo não possa ser formado, deve-se imprimir
“INEXISTENTE”.
Dicas: para formar um triângulo cada aresta deve ser menor que a soma das outras duas arestas;
triângulos com três lados iguais é equilátero, com dois lados iguais é isósceles e com os três lados
diferentes é escaleno.
Entrada:
1. Três números inteiros representando os lados de um triângulo
Saída:
1. Tipo de triângulo formado (ou inexistente)
*/

#include <iostream>
using namespace std;

int main () {
    int a, b, c;
    cin >> a >> b >> c;

    if ((a<b+c) and (b<a+c) and (c<a+b)) {
        if ((a==b) and (b==c) and (c==a)) {
            cout << "equilátero" << endl;
        } else if ((a==b) or (b==c) or (c==a)) {
            cout << "isósceles" << endl;
        } else {
            cout << "escaleno" << endl;
        }
    } else {
        cout << "inexistente" << endl;
    }
}