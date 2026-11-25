/* Questão 5
Leia dois inteiros a e b. Crie um ponteiro para cada um e calcule a soma usando só os ponteiros (*pa
e *pb).
Entrada
4 6
Saída
Soma: 10
*/

#include <iostream>
using namespace std;

int main () {
    int a, b;
    cin >> a >> b;

    int *pa, *pb;
    pa = &a;
    pb = &b;

    cout << *pa + *pb << endl;
}