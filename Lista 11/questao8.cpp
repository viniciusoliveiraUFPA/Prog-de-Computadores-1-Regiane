/* Questão 8
Escreva a função void troca(int *a, int *b);, que troca os valores das duas variáveis recebidas. No
main, leia x e y, mostre os valores antes da troca, chame a função e mostre depois.
Entrada
3 9
Saída
Antes: 3 9
Depois: 9 3
Dica: Use uma variável auxiliar para não perder um dos valores.
*/

#include <iostream>
using namespace std;

void troca (int*a, int*b) {
    int temp;
    temp = *b;
    *b = *a;
    *a = temp;
}

int main () {
    int x, y;
    cin >> x >> y;
    cout << "X: " << x << " Y: " << y << endl;

    troca(&x, &y);
    cout << "X: " << x << " Y: " << y << endl;
}