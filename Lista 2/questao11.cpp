/* 11.  Em 1900, havia divergência entre os dados sobre a população de animais silvestres em 
uma determinada reserva ecológica. Segundo os biólogos da época, os animais silvestres 
correspondiam a 11% da população total da fauna da região. Eles afirmavam também que um 
terço desses animais chegava à fase idosa. Porém, segundo registros oficiais da época, a 
quantidade de animais silvestres era 27% inferior ao valor declarado pelos biólogos. Além 
disso, de acordo com esses registros, apenas um quarto desses animais chegava à fase idosa, 
ou seja, três quartos não atingiam essa fase. 
Faça um programa que leia o tamanho da população total da fauna e calcule, armazenando a 
saída em um arquivo nesta ordem:  
• O número de animais silvestres segundo os biólogos;  
• O número de animais silvestres segundo os registros oficiais;  
• A quantidade de animais silvestres idosos segundo os biólogos;  
• A quantidade de animais silvestres idosos segundo os registros oficiais. 
 
Entradas: 
1. Tamanho da população total da fauna (número inteiro) 
Saídas em arquivo: 
1. O número de animais silvestres de acordo com os biólogos. 
2. O número de animais silvestres de acordo com os registros oficiais. 
3. A quantidade de animais silvestres idosos segundo os biólogos. 
4. A quantidade de animais silvestres idosos segundo os registros oficiais. 
 
Observação: Os valores das saídas devem ser inteiros, usando a função de conversão int(). A 
conversão deve ser feita apenas no momento da exibição dos resultados. 
Exemplo de Entrada: 
14000 
Exemplo de Saída (conteúdo do arquivo): 
1540 
1124 
513 
281
*/

#include <iostream>
#include <fstream>
using namespace std;

int main () {
    int total;
    cin >> total;

    int animaisbiologos, animaisregistros;
    int idososbiologos, idososregistros;

    animaisbiologos = total * 0.11;
    idososbiologos = animaisbiologos / 3;

    animaisregistros = animaisbiologos * 0.73;
    idososregistros = animaisregistros / 4;
    
    ofstream arquivo("populacao.txt");
    arquivo << animaisbiologos << endl;
    arquivo << animaisregistros << endl;
    arquivo << idososbiologos << endl;
    arquivo << idososregistros;
}