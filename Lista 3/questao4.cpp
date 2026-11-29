/* Problema 4. Faça um programa que receba dois números e execute uma das operações listadas a
seguir, de acordo com a escolha do usuário. Se for digitada uma opção inválida, mostre mensagem de
erro e termine a execução do programa. As opções são:
a) O primeiro número é elevado ao segundo número.
b) Raiz quadrada de cada um dos números.
c) Raiz cúbica de cada um dos números.

Em C++, utilize a biblioteca cmath
*/

#include <iostream>
#include <cmath>
using namespace std;

int main () {
    int a, b;
    cin >> a >> b;

    cout << "Escolha um das operações a seguir: " << endl;
    cout << "  a) O primeiro número é elevado ao segundo número." << endl;
    cout << "  b) Raiz quadrada de cada um dos números." << endl;
    cout << "  c) Raiz cúbica de cada um dos números." << endl;
    char operacao;
    cin >> operacao;

    switch (operacao) {
        case 'a':
        case 'A':
            cout << pow(a, b) << endl;
            break;
        case 'b':
        case 'B':
            cout << sqrt(a) << " " << sqrt(b) << endl;
            break;
        case 'c':
        case 'C':
            cout << cbrt(a) << " " << cbrt(b) << endl;
            break;
        default:
            cout << "erro" << endl;
            break;
    }
}