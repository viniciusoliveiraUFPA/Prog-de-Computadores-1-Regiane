/* Questão 6
Leia dois inteiros a e b e, usando ponteiros, mostre qual é o maior. Se forem iguais, mostre a
mensagem indicada.
Exemplo 1
Entrada
8 3
Saída
Maior: 8
Exemplo 2
Entrada
5 5
Saída
Os numeros sao iguais
*/

#include <iostream>
using namespace std;

int main () {
    int a, b;
    cin >> a >> b;

    int *pa, *pb;
    pa = &a;
    pb = &b;

    if (*pa>*pb) {
        cout << *pa << endl;
    } else if (*pb>*pa) {
        cout << *pb << endl;
    } else {
        cout << "Os números são iguais" << endl;
    }
}