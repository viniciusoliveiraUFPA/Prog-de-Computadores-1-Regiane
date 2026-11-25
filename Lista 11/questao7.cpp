/* Questão 7
Escreva a função void dobra(int *x);, que multiplica por 2 o valor apontado por x. No main, leia um
número, chame a função passando o endereço dele (&n) e imprima o número.
Entrada
6
Saída
12
*/

#include <iostream>
using namespace std;

void dobra (int *x) {
    *x = 2**x;
}

int main () {
    int n;
    cin >> n;
    dobra(&n);
    cout << n << endl;
}