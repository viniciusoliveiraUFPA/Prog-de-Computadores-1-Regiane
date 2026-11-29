/* Problema 2. Faça um programa que leia o salário de um trabalhador e o valor da prestação de um
empréstimo, se a prestação for maior que 20% do salário imprima: Empréstimo não concedido, caso
contrário imprima: Empréstimo concedido.
*/

#include <iostream>
using namespace std;

int main () {
    int salario, prestacao;
    cin >> salario >> prestacao;
    if (prestacao > 0.2 * salario) {
        cout << "Empréstimo não concedido" << endl;
    } else {
        cout << "Empréstimo concedido" << endl;
    }
}