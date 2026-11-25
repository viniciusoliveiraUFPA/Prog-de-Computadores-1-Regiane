/* Questão 3
Crie uma variável float f com o valor 3.5 e um ponteiro para ela. Usando só o ponteiro, mude o valor
de f para o dobro. Depois imprima f (a variável, não o ponteiro) para ver que ela mudou.
Entrada: não há.
Saída
7
*/

#include <iostream>
using namespace std;

int main () {
    float f=3.5;
    float *p;

    p = &f;
    *p = 2**p;
    cout << *p << endl;
}