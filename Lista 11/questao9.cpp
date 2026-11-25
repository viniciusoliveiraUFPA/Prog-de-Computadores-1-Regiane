/* Questão 9
Leia 5 inteiros para um vetor v. Crie um ponteiro p apontando para o início do vetor e imprima o
primeiro elemento (*p) e o terceiro (*(p + 2)).

Entrada
10 20 30 40 50
Saída
Primeiro: 10
Terceiro: 30
*/

#include <iostream>
using namespace std;

int main () {
    int vetor[5];
    for (int i=0; i<5; i++) {
        cin >> vetor[i];
    }

    int *p;
    p = vetor;      //vetor = (int*) &vetor, &vetor,

    cout << "Primeiro: " << *p << endl;
    cout << "Terceiro: " << *(p+2) << endl;
}