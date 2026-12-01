/* Problema 8. Elabore um programa que calcule o que deve ser pago por um produto, considerando o 
preço normal de etiqueta e a escolha da condição de pagamento. Utilize os códigos da tabela a seguir 
para ler qual a condição de pagamento escolhida e efetuar o cálculo adequado.

Código                  Condição de pagamento
1                       À vista em dinheiro ou cheque, recebe 10% de desconto 
2                       À vista no cartão de crédito, recebe 5% de desconto 
3                       Em 2 vezes, preço normal de etiqueta sem juros 
4                       Em 3 vezes, preço normal de etiqueta mais juros de 10%
*/

#include <iostream>
using namespace std;

int main () {
    float preco;
    int codigo;
    cin >> preco >> codigo;

    switch (codigo) {
        case 1:
            cout << preco * 0.9 << endl;
            break;
        case 2:
            cout << preco * 0.95 << endl;
            break;
        case 3:
            cout << preco << endl;
            break;
        case 4:
            cout << preco * 1.10 << endl;
            break;
    }
}