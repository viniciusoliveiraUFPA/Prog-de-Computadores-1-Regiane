/* Questão 4
Crie duas variáveis inteiras, a = 10 e b = 20, e um único ponteiro p. Faça p apontar para a e imprima
*p. Depois faça p apontar para b e imprima *p de novo.
Entrada: não há.
Saída
10
20
*/

#include <iostream>
using namespace std;

int main () {
    int a=10, b=20;
    int *p;

    p = &a;
    cout << *p << endl;

    p = &b;
    cout << *p << endl;
}