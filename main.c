// Ryan Costa - Atividade 1 em C

  #include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Exercicio 1
void exercicio1() {
    int tamanho = 5;
    int precos[5];
    int alvo = rand() % 100;
    
    for(int i = 0; i < tamanho; i++) {
        precos[i] = rand() % 50;
    }
    
    for(int i = 0; i < tamanho; i++) {
        for(int j = i + 1; j < tamanho; j++) {
            if(precos[i] + precos[j] == alvo) {
                printf("[%d, %d]\n", i, j);
                return;
            }
        }
    }
}

// Exercicio 2
void exercicio2() {
    int dias = 6;
    int reproducoes[6];
    
    for(int i = 0; i < dias; i++) {
        reproducoes[i] = rand() % 500;
    }
    
    int maxima_suma = reproducoes[0] + reproducoes[1];
    int *ptr = reproducoes + 1;

    while (ptr < reproducoes + dias - 1) {
        int suma_actual = *ptr + *(ptr + 1);
        if (suma_actual > maxima_suma) {
            maxima_suma = suma_actual;
        }
        ptr++;
    }
    printf("%d\n", maxima_suma);
}

// Exercicio 3 e 4
void exercicios3_4() {
    int funcA[3], funcB[3];
    int pontosA = 0, pontosB = 0;
    
    for(int i = 0; i < 3; i++) {
        funcA[i] = rand() % 11;
        funcB[i] = rand() % 11;
        
        pontosA += (funcA[i] > funcB[i]);
        pontosB += (funcB[i] > funcA[i]);
    }
    
    printf("%d %d\n", pontosA, pontosB);
}

// Exercicio 5
void exercicio5() {
    char s[51];
    int tamanho = (rand() % 50) + 1;
    
    for(int k = 0; k < tamanho; k++) {
        s[k] = 'a' + (rand() % 26);
    }
    s[tamanho] = '\0';

    int vogais = 0, consoantes = 0;
    int i = 0;

    while (s[i] != '\0') {
        char c = s[i];
        if (c >= 'a' && c <= 'z') {
            switch(c) {
                case 'a': case 'e': case 'i': case 'o': case 'u':
                    vogais++;
                    break;
                default:
                    consoantes++;
            }
        }
        i++;
    }
    printf("%d %d\n", vogais, consoantes);
}

// Exercicio 6
void exercicio6() {
    int vet1[5];
    for(int i = 0; i < 5; i++) vet1[i] = rand() % 100;
    
    int idx = 4;
    do {
        printf("%d ", vet1[idx]);
        idx--;
    } while (idx >= 0);
    printf("\n");

    int vet2[6];
    for(int i = 0; i < 6; i++) vet2[i] = rand() % 10;
    
    for (int i = 0; i < 6; i++) {
        if (vet2[i] > 5) printf("%d ", vet2[i]);
    }
    printf("\n");

    char sobrenome[] = "caparroz";
    for (int i = 0; sobrenome[i] != '\0'; i += 2) { 
        printf("%c", sobrenome[i]);
    }
    printf("\n");

    int idades[5];
    for(int i = 0; i < 5; i++) idades[i] = rand() % 100;
    
    for (int i = 0; i < 5; i++) {
        if (idades[i] & 1) { 
            printf("%d ", idades[i]);
        }
    }
    printf("\n");
}

int main() {
    srand(time(NULL));
    
    exercicio1();
    exercicio2();
    exercicios3_4();
    exercicio5();
    exercicio6();
    
    return 0;
}
