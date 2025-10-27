#include <iostream>
using namespace std;

struct galo{
char jogadas;
bool ocupadas = false;
};

galo MyMatriz3by3 [3][3];

int main(){
char jogador1, jogador2;
cout << "escolhe o teu simbolo X ou 0: " << endl;
cin >> jogador1;

if (jogador1 = 'X');
else (jogador2 = '0');

cout << "Jogador 1: " << jogador1 << " | Jogador 2: " << jogador2 << endl;

    int linha, coluna;
    char jogadorAtual = jogador1;

    for (int i = 0; i < 9; i++) {
        cout << "\nJogador " << jogadorAtual << ", escolhe linha (1-3): ";
        cin >> linha;
        cout << "Jogador " << jogadorAtual << ", escolhe coluna (1-3): ";
        cin >> coluna;

        if (MyMatriz3by3[linha][coluna].ocupadas) {
            cout << "Posicao ocupada Tente novamente.\n";
            i--;
            continue;
        }
        MyMatriz3by3[linha-1][coluna-1].jogadas = jogadorAtual; // -1 para conseguir por 1-3 nas jogadas.
        MyMatriz3by3[linha][coluna].ocupadas = true;

        cout << "\nTabuleiro atual:\n";
        for (int x = 0; x < 3; x++) {
            for (int y = 0; y < 3; y++) {
                cout << "[" << MyMatriz3by3[x][y].jogadas << "]";
            }
            cout << endl;
        }

        if (jogadorAtual == jogador1) {
            jogadorAtual = jogador2;
        } else {
            jogadorAtual = jogador1;
        }
    }

    cout << "\nFim do jogo " << endl;
    return 0;

};
