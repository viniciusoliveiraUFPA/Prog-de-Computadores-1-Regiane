/* Problema 3. Faça um programa que computa os resultados de uma divisão inteira. Dados um
dividendo e um divisor, o programa deve informar o quociente e o resto. Caso não seja possível fazer
a divisão, o programa deve escrever erro (letras minúsculas).
Entradas:
1. Um número inteiro que representa o dividendo (numerador).
2. Um número inteiro que representa o divisor (denominador).
Saídas:
1. O quociente da divisão.
2. O resto da divisão.
Exemplo de entrada               Exemplo de saída
15                               2     
7                                1

5                                erro
0
*/

#include <iostream>
using namespace std;

int main () {
    int dividendo, divisor;
    cin >> dividendo >> divisor;
    if (divisor==0) {
        cout << "erro" << endl;
    } else {
        cout << dividendo / divisor << endl;
        cout << dividendo % divisor << endl;
    }
}