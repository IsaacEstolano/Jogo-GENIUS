#include <iostream>
#include <cstdlib>
#include <conio.h>
#include <windows.h>
#include <locale.h>
#include <ctime>

using namespace std;

int main()
{
    setlocale(LC_ALL, "Portuguese");
    srand(time(NULL));

    int menu = 0, dif = 2;
    int vetor1[3] = {1,2,3};
    int vetor2[5] = {1,2,3,4,5};
    int vetor3[10] = {0,1,2,3,4,5,6,7,8,9};


    while(menu != 4) {
        bool executando = true;
        bool certo = true;
        int TAM = 0;
        system("cls");
        cout << "Bem-Vindo ao jogo Genius\n\n";
        cout << "(1) Jogar\n";
        cout << "(2) Dificuldade\n";
        cout << "(3) Sobre\n";
        cout << "(4) Fim\n";

        menu = getch() - '0';

        if (menu == 1) {
            if (dif == 1) {
                system("cls");
                cout << "Dificuldade escolhida: F�cil\n\n";
                cout << "Instru��es: N�meros de 1 a 3 ir�o aparecer em um intervalo de 2 segundos.\n";
                cout << "Ap�s isso voc� ter� 2 segundos para digitar cada um deles.\n\n";
                cout << "DIGITE QUALQUER TECLA PARA COME�AR\n";
                getch();
                system("cls");
                int num_certo[100];
                int num_escolha[100];
                while (certo) {
                    TAM++;
                    for (int i = 0; i < TAM; i++) {
                        int posicao_sorteada = rand() % 3;
                        if (i == TAM-1) {
                            num_certo[i] = vetor1[posicao_sorteada];
                            if (i%2 == 0) {
                                cout << "[" << vetor1[posicao_sorteada] << "]";
                            } else {
                                cout << "<" <<vetor1[posicao_sorteada]<<">";
                            }

                        } else {
                            if (i%2 == 0) {
                                cout << "[" << num_certo[i] << "]";
                            } else {
                                cout << "<" << num_certo[i]<<">";
                            }
                        }

                        Sleep(2000);
                        system("cls");
                    }
                    for (int i = 0; i < TAM; i++) {
                        bool executando = true;
                        if (!certo) break;
                        clock_t tempo_inicial = clock();
                        while (executando) {
                            if (kbhit()) {
                                char letra = _getch();
                                int numero = letra - '0';
                                num_escolha[i] = numero;
                                executando = false;
                            }
                            clock_t tempo_atual = clock();
                            double segundos_passados = double(tempo_atual - tempo_inicial) / CLOCKS_PER_SEC;
                            if (segundos_passados >= 2.0) {
                                certo = false;      // Quebra o while principal do jogo
                                executando = false; // Sai do while de digita��o atual
                                system("cls");
                                cout << "TEMPO ESGOTADO! Voc� demorou mais de 2 segundos para responder.\n";
                                cout << "\n\nSua pontua��o: " << TAM-1;
                                Sleep(2000);
                                cout << "\n\nDIGITE QUALQUER TECLA PARA VOLTAR AO MENU\n";
                                Sleep(1000);
                                getch();
                                break;
                            }
                        }
                    }
                    for (int i = 0; i < TAM; i++) {
                        if (num_certo[i] == num_escolha[i]) {
                            continue;
                        } else {
                            if (!certo) break;
                            system("cls");
                            cout << "Voc� Perdeu :(\n\n";

                            cout << "N�meros corretos: ";
                            for (int i = 0; i < TAM; i++){
                                cout << num_certo[i] << " ";
                            }

                            cout << "\n\n";

                            cout << "Seus n�meros:     ";
                            for (int i = 0; i < TAM; i++){
                                cout << num_escolha[i] << " ";
                            }
                            cout << "\n\nSua pontua��o: " << TAM-1;
                            Sleep(2000);
                            cout << "\n\nDIGITE QUALQUER TECLA PARA VOLTAR AO MENU\n";
                            Sleep(1000);
                            getch();
                            certo = false;
                        }
                    }

                }

            }

            if (dif == 2) {
                system("cls");
                cout << "Dificuldade escolhida: M�dio\n\n";
                cout << "Instru��es: N�meros de 1 a 5 ir�o aparecer em um intervalo de 1 segundo.\n";
                cout << "Ap�s isso voc� ter� 1,5 segundo para digitar cada um deles.\n\n";
                cout << "DIGITE QUALQUER TECLA PARA COME�AR\n";
                getch();
                system("cls");
                int num_certo[100];
                int num_escolha[100];
                while (certo) {
                    TAM++;
                    for (int i = 0; i < TAM; i++) {
                        int posicao_sorteada = rand() % 5;
                        if (i == TAM-1) {
                            num_certo[i] = vetor2[posicao_sorteada];
                            if (i%2 == 0) {
                                cout << "[" << vetor2[posicao_sorteada] << "]";
                            } else {
                                cout << "<" <<vetor2[posicao_sorteada]<<">";
                            }

                        } else {
                            if (i%2 == 0) {
                                cout << "[" << num_certo[i] << "]";
                            } else {
                                cout << "<" << num_certo[i]<<">";
                            }
                        }

                        Sleep(1000);
                        system("cls");
                    }
                    for (int i = 0; i < TAM; i++) {
                        bool executando = true;
                        if (!certo) break;
                        clock_t tempo_inicial = clock();
                        while (executando) {
                            if (kbhit()) {
                                char letra = _getch();
                                int numero = letra - '0';
                                num_escolha[i] = numero;
                                executando = false;
                            }
                            clock_t tempo_atual = clock();
                            double segundos_passados = double(tempo_atual - tempo_inicial) / CLOCKS_PER_SEC;
                            if (segundos_passados >= 1.5) {
                                certo = false;      // Quebra o while principal do jogo
                                executando = false; // Sai do while de digita��o atual
                                system("cls");
                                cout << "TEMPO ESGOTADO! Voc� demorou mais de 1,5 segundo para responder.\n";
                                cout << "\n\nSua pontua��o: " << TAM-1;
                                Sleep(2000);
                                cout << "\n\nDIGITE QUALQUER TECLA PARA VOLTAR AO MENU\n";
                                Sleep(1000);
                                getch();
                                break;
                            }
                        }
                    }
                    for (int i = 0; i < TAM; i++) {
                        if (num_certo[i] == num_escolha[i]) {
                            continue;
                        } else {
                            if (!certo) break;
                            system("cls");
                            cout << "Voc� Perdeu :(\n\n";

                            cout << "N�meros corretos: ";
                            for (int i = 0; i < TAM; i++){
                                cout << num_certo[i] << " ";
                            }

                            cout << "\n\n";

                            cout << "Seus n�meros:     ";
                            for (int i = 0; i < TAM; i++){
                                cout << num_escolha[i] << " ";
                            }
                            cout << "\n\nSua pontua��o: " << TAM-1;
                            Sleep(2000);
                            cout << "\n\nDIGITE QUALQUER TECLA PARA VOLTAR AO MENU\n";
                            Sleep(1000);
                            getch();
                            certo = false;
                        }
                    }

                }
            }

            if (dif == 3) {
                system("cls");
                cout << "Dificuldade escolhida: Dif�cil\n\n";
                cout << "Instru��es: N�meros de 0 a 9 ir�o aparecer em um intervalo de 0,5 segundos.\n";
                cout << "Ap�s isso voc� ter� 1 segundo para digitar cada um deles.\n\n";
                cout << "DIGITE QUALQUER TECLA PARA COME�AR\n";
                getch();
                system("cls");
                int num_certo[100];
                int num_escolha[100];
                while (certo) {
                    TAM++;
                    for (int i = 0; i < TAM; i++) {
                        int posicao_sorteada = rand() % 10;
                        if (i == TAM-1) {
                            num_certo[i] = vetor3[posicao_sorteada];
                            if (i%2 == 0) {
                                cout << "[" << vetor3[posicao_sorteada] << "]";
                            } else {
                                cout << "<" <<vetor3[posicao_sorteada]<<">";
                            }

                        } else {
                            if (i%2 == 0) {
                                cout << "[" << num_certo[i] << "]";
                            } else {
                                cout << "<" << num_certo[i]<<">";
                            }
                        }

                        Sleep(500);
                        system("cls");
                    }
                    for (int i = 0; i < TAM; i++) {
                        bool executando = true;
                        if (!certo) break;
                        clock_t tempo_inicial = clock();
                        while (executando) {
                            if (kbhit()) {
                                char letra = _getch();
                                int numero = letra - '0';
                                num_escolha[i] = numero;
                                executando = false;
                            }
                            clock_t tempo_atual = clock();
                            double segundos_passados = double(tempo_atual - tempo_inicial) / CLOCKS_PER_SEC;
                            if (segundos_passados >= 1.0) {
                                certo = false;
                                executando = false;
                                system("cls");
                                cout << "TEMPO ESGOTADO! Voc� demorou mais de 1 segundos para responder.\n";
                                cout << "\n\nSua pontua��o: " << TAM-1;
                                Sleep(2000);
                                cout << "\n\nDIGITE QUALQUER TECLA PARA VOLTAR AO MENU\n";
                                Sleep(1000);
                                getch();
                                break;
                            }
                        }
                    }
                    for (int i = 0; i < TAM; i++) {
                        if (num_certo[i] == num_escolha[i]) {
                            continue;
                        } else {
                            if (!certo) break;
                            system("cls");
                            cout << "Voc� Perdeu :(\n\n";

                            cout << "N�meros corretos: ";
                            for (int i = 0; i < TAM; i++){
                                cout << num_certo[i] << " ";
                            }

                            cout << "\n\n";

                            cout << "Seus n�meros:     ";
                            for (int i = 0; i < TAM; i++){
                                cout << num_escolha[i] << " ";
                            }
                            cout << "\n\nSua pontua��o: " << TAM-1;
                            Sleep(2000);
                            cout << "\n\nDIGITE QUALQUER TECLA PARA VOLTAR AO MENU\n";
                            Sleep(1000);
                            getch();
                            certo = false;
                        }
                    }

                }
            }
        }

        else if (menu == 2) {
            system("cls");
            cout << "Escolha sua dificuldade:\n";
            cout << "(1) F�cil\n";
            cout << "(2) M�dio (Padr�o)\n";
            cout << "(3) Dif�cil\n";
            dif = getch() - '0';
        }

        else if (menu == 3) {
            system("cls");
            cout << "Pedro Henrique Francisco\n";
            cout << "Isaac Estolano\n";
            cout << "Maio/2026\n";
            cout << "Thiago Felski Pereira\n";
            cout << "Algoritmos e Programa��o\n";
            cout << "DIGITE QUALQUER TECLA PARA SAIR\n";
            getch();
        }
    }
    return 0;
}
