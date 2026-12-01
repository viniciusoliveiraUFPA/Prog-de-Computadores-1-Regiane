/* Problema 7. Elabore um programa que, leia da entrada padrão a idade de um nadador, classifique-o 
em uma das seguintes categorias:

Idade                       Categoria
5 até 7 anos                Infantil A 
8 até 10 anos               Infantil B 
11 até 13 anos              Juvenil A 
14 até 17 anos              Juvenil B 
Maiores de 18 anos          Adulto

A categoria e a idade do nadador deverão ser armazenadas em um arquivo de saída no seguinte 
formato:  
    Categoria: nome da categoria 
    Idade: idade do nadador que foi fornecida na entrada padrão (teclado) 
*/

#include <iostream>
#include <fstream>
using namespace std;

int main () {
    int idade;
    cin >> idade;
    
    string categoria;
    if ((idade>=5) and (idade<=7)) {
        categoria = "Infantil A";
    } else if (idade<=10) {
        categoria = "Infantil B";
    } else if (idade<=13) {
        categoria = "Juvenil A";
    } else if (idade<=17) {
        categoria = "Juvenil B";
    } else if (idade>=18) {
        categoria = "Adulto";
    }

    ofstream arquivo("nadador.txt");
    arquivo << "Categoria: " << categoria << endl;
    arquivo << "Idade: " << idade;
}