/* Problema 1. Faça um programa que leia dois números e mostre qual deles é o maior
*/

#include <iostream>
using namespace std;

int main () {
    int a, b;
    cin >> a >> b;
    if (a>b) {
        cout << a;
    } else {
        cout << b;
    }
}