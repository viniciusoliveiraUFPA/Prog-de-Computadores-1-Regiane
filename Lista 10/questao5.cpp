/* Questão 5. (Registro de empréstimos de biblioteca). Defina uma struct Emprestimo com os campos:
- código do empréstimo (int)
- título do livro (string)
- nome do usuário (string)
- número de dias de empréstimo (int)

Desenvolva um programa em C++ que:
a) Leia os dados de N empréstimos e armazene-os em um vetor de structs.
b) Implemente uma função para gravar os empréstimos em um arquivo texto chamado
emprestimos.txt, no formato:
    codigo;titulo;usuario;dias
c) Crie uma função para ler os dados do arquivo emprestimos.txt e armazená-los novamente em
um vetor.
d) Utilize uma função para:
- exibir todos os empréstimos com mais de 7 dias;
- calcular e exibir a média de dias de empréstimo.

Observações:
• Considere que o arquivo pode não existir inicialmente.
• Utilize apenas arquivos texto.
*/

#include <iostream>
#include <fstream>
using namespace std;

struct emprestimo {
    int codigo;
    string titulo;
    string nome;
    int dias;
};

void leitura (emprestimo listaemprestimos[], int n) {
    for (int i=0; i<n; i++) {
        cin >> listaemprestimos[i].codigo;
        cin.ignore();
        getline(cin, listaemprestimos[i].titulo);
        getline(cin, listaemprestimos[i].nome);
        cin >> listaemprestimos[i].dias;        
    }
}
void gravaremtxt (emprestimo listaemprestimos[], int n) {
    ofstream arquivo("emprestimos.txt");
    for (int i=0; i<n; i++) {
        arquivo << listaemprestimos[i].codigo << ";";
        arquivo << listaemprestimos[i].titulo << ";";
        arquivo << listaemprestimos[i].nome << ";";
        arquivo << listaemprestimos[i].dias << endl;
    }
}

void lertxt (int n) {
    ifstream arquivo("emprestimos.txt");
    for (int i=0; i<n; i++) {
        string dado;
        getline(arquivo, dado);
        cout << dado << endl;
        dado = "";
    }
}

int main () {
    int n;
    cin >> n;
    emprestimo listaemprestimos[n];
    leitura(listaemprestimos, n);

    for (int i=0; i<n; i++) {
        cout << "Codigo: " << listaemprestimos[i].codigo << " ";
        cout << "Titulo: " << listaemprestimos[i].titulo << " ";
        cout << "Nome: " << listaemprestimos[i].nome << " ";
        cout << "Dias: " << listaemprestimos[i].dias << endl;      
    }

    gravaremtxt(listaemprestimos, n);
    lertxt(n);
}