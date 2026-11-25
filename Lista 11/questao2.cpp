/* Questão 2
Leia um número inteiro n. Crie um ponteiro p que guarde o endereço de n e imprima o número
usando apenas *p.
Entrada
7
Saída
7
*/

#include <iostream>
using namespace std;

int main () {
    int n;
    cin >> n;
    
    int *p;
    p = &n;
    cout << *p << endl;
}