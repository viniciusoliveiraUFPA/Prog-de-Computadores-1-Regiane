/* Questão 1
Crie uma variável inteira x com o valor 10 e um ponteiro p que aponte para ela. Imprima o valor de x,
o endereço de x (&x) e o valor de p. Observe que os dois endereços são iguais.

Entrada: não há.
Saída
Valor de x: 10
Endereco de x: 0x7ffc1234abcd //Valor apenas de referência. Muda a cada execução
Valor de p: 0x7ffc1234abcd //Valor apenas de referência. Muda a cada execução

Dica: O endereço impresso muda a cada execução; o importante é que o segundo e o terceiro sejam
iguais.
*/

#include <iostream>
using namespace std;

int main () {
    int x=10;
    int *p;

    p = &x;

    cout << "Valor de x: " << x << endl;
    cout << "Endereço de x: " << &x << endl;
    cout << "Valor de p: " << p << endl;
}