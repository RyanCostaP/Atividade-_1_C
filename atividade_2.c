// Ryan Costa

#include <stdio.h>
#include <string.h>

#define MAX_SIZE 100

// EXERCÍCIO 1: FILA DE ATENDIMENTO (RECLAMAÇÕES E ELOGIOS)

typedef struct {
    char nome[50];
    char cpf[15];
    char data_nascimento[15];
    char motivo_visita[15];
} Pessoa;

typedef struct {
    Pessoa data[MAX_SIZE];
    int inicio;
    int fim;
} FilaEx1;

void iniciarFilaEx1(FilaEx1 *q) { q->inicio = -1; q->fim = -1; }
int estaVazioEx1(FilaEx1 *q) { return q->inicio == -1; }
int estaCheiaEx1(FilaEx1 *q) { return (q->fim + 1) % MAX_SIZE == q->inicio; }

void enqueueEx1(FilaEx1 *q, const char *nome, const char *cpf, const char *data_nasc, const char *motivo) {
    if (estaCheiaEx1(q)) return;
    if (estaVazioEx1(q)) q->inicio = 0;
    
    q->fim = (q->fim + 1) % MAX_SIZE;
    strcpy(q->data[q->fim].nome, nome);
    strcpy(q->data[q->fim].cpf, cpf);
    strcpy(q->data[q->fim].data_nascimento, data_nasc);
    strcpy(q->data[q->fim].motivo_visita, motivo);
}

Pessoa dequeueEx1(FilaEx1 *q) {
    Pessoa p = {"", "", "", ""};
    if (estaVazioEx1(q)) return p;
    
    p = q->data[q->inicio];
    if (q->inicio == q->fim) {
        q->inicio = -1;
        q->fim = -1;
    } else {
        q->inicio = (q->inicio + 1) % MAX_SIZE;
    }
    return p;
}

void rodar_exercicio1() {
    printf("\n>>> INICIANDO EXERCÍCIO 1: Fila de Reclamações e Elogios <<<\n");
    FilaEx1 fila;
    iniciarFilaEx1(&fila);
    
    enqueueEx1(&fila, "Naruto Uzumaki", "111.111.111-11", "10/10/1990", "Reclamar");
    enqueueEx1(&fila, "Sasuke Uchiha", "222.222.222-22", "23/07/1990", "Reclamar");
    enqueueEx1(&fila, "Sakura Haruno", "333.333.333-33", "28/03/1990", "Elogiar");
    enqueueEx1(&fila, "Kakashi Hatake", "444.444.444-44", "15/09/1980", "Elogiar");
    enqueueEx1(&fila, "Shikamaru Nara", "555.555.555-55", "22/09/1990", "Reclamar");
    
    int reclamacoes = 0;
    int elogios = 0;
    
    while (!estaVazioEx1(&fila)) {
        Pessoa p = dequeueEx1(&fila);
        if (strcmp(p.motivo_visita, "Reclamar") == 0) reclamacoes++;
        else if (strcmp(p.motivo_visita, "Elogiar") == 0) elogios++;
    }
    
    if (elogios < reclamacoes) {
        printf("Na fila de hoje tivemos %d pessoas para elogiar e %d pessoas que vieram reclamar.\n", elogios, reclamacoes);
    } else {
        printf("Na fila de hoje tivemos %d pessoas que vieram reclamar e %d pessoas para elogiar.\n", reclamacoes, elogios);
    }
}

// EXERCÍCIO 2: FILA DE BANCO (MÉDIA DE ATENDIMENTO)

typedef struct {
    char nome[50];
    int tempo_atendimento;
} Cliente;

typedef struct {
    Cliente data[MAX_SIZE];
    int inicio;
    int fim;
} FilaEx2;

void iniciarFilaEx2(FilaEx2 *q) { q->inicio = -1; q->fim = -1; }
int estaVazioEx2(FilaEx2 *q) { return q->inicio == -1; }
int estaCheiaEx2(FilaEx2 *q) { return (q->fim + 1) % MAX_SIZE == q->inicio; }

void enqueueEx2(FilaEx2 *q, const char *nome, int tempo) {
    if (estaCheiaEx2(q)) return;
    if (estaVazioEx2(q)) q->inicio = 0;
    
    q->fim = (q->fim + 1) % MAX_SIZE;
    strcpy(q->data[q->fim].nome, nome);
    q->data[q->fim].tempo_atendimento = tempo;
}

Cliente dequeueEx2(FilaEx2 *q) {
    Cliente c = {"", 0};
    if (estaVazioEx2(q)) return c;
    
    c = q->data[q->inicio];
    if (q->inicio == q->fim) {
        q->inicio = -1;
        q->fim = -1;
    } else {
        q->inicio = (q->inicio + 1) % MAX_SIZE;
    }
    return c;
}

void rodar_exercicio2() {
    printf("\n>>> INICIANDO EXERCÍCIO 2: Fila de Banco <<<\n");
    FilaEx2 fila;
    iniciarFilaEx2(&fila);
    
    enqueueEx2(&fila, "Hinata Hyuga", 5);
    enqueueEx2(&fila, "Neji Hyuga", 12);
    enqueueEx2(&fila, "Rock Lee", 4);
    enqueueEx2(&fila, "Tenten", 9);
    enqueueEx2(&fila, "Might Guy", 15);
    
    int tempo_total = 0;
    int qtd_pessoas = 0;
    
    while (!estaVazioEx2(&fila)) {
        Cliente c = dequeueEx2(&fila);
        tempo_total += c.tempo_atendimento;
        qtd_pessoas++;
    }
    
    float media = (float)tempo_total / qtd_pessoas;
    printf("Média de atendimento: %.2f minutos.\n", media);
    
    if (media > 8.0) {
        printf("Recomendação: É altamente recomendado ABRIR um novo caixa de atendimento.\n");
    } else {
        printf("Recomendação: NÃO é necessário abrir um novo caixa no momento.\n");
    }
}

// EXERCÍCIO 3: FILA DE IMPRESSORA

typedef struct {
    int codigo_processo;
    char nome_arquivo[50];
    int qtd_bytes;
} Documento;

typedef struct {
    Documento data[MAX_SIZE];
    int inicio;
    int fim;
} FilaEx3;

void iniciarFilaEx3(FilaEx3 *q) { q->inicio = -1; q->fim = -1; }
int estaVazioEx3(FilaEx3 *q) { return q->inicio == -1; }
int estaCheiaEx3(FilaEx3 *q) { return (q->fim + 1) % MAX_SIZE == q->inicio; }

void enqueueEx3(FilaEx3 *q, int codigo, const char *nome_arquivo, int bytes) {
    if (estaCheiaEx3(q)) return;
    if (estaVazioEx3(q)) q->inicio = 0;
    
    q->fim = (q->fim + 1) % MAX_SIZE;
    q->data[q->fim].codigo_processo = codigo;
    strcpy(q->data[q->fim].nome_arquivo, nome_arquivo);
    q->data[q->fim].qtd_bytes = bytes;
}

Documento dequeueEx3(FilaEx3 *q) {
    Documento d = {0, "", 0};
    if (estaVazioEx3(q)) return d;
    
    d = q->data[q->inicio];
    if (q->inicio == q->fim) {
        q->inicio = -1;
        q->fim = -1;
    } else {
        q->inicio = (q->inicio + 1) % MAX_SIZE;
    }
    return d;
}

void rodar_exercicio3() {
    printf("\n>>> INICIANDO EXERCÍCIO 3: Fila de Impressora <<<\n");
    FilaEx3 fila;
    iniciarFilaEx3(&fila);
    
    enqueueEx3(&fila, 101, "missoes_rank_s.txt", 1024);
    enqueueEx3(&fila, 102, "receita_ramen_ichiraku.pdf", 5048);
    enqueueEx3(&fila, 103, "relatorio_anbu.docx", 2048);
    enqueueEx3(&fila, 104, "mapa_konoha.png", 15000);
    enqueueEx3(&fila, 105, "pergaminho_selamento.txt", 500);
    
    while (!estaVazioEx3(&fila)) {
        Documento d = dequeueEx3(&fila);
        printf("Imprimindo: [Proc: %d] %s (%d bytes)\n", d.codigo_processo, d.nome_arquivo, d.qtd_bytes);
    }
}

// EXERCÍCIO 4: FILA COM PRIORIDADE POR IDADE (DESAFIO)

typedef struct {
    char nome[50];
    int idade;
} Cidadao;

typedef struct {
    Cidadao data[MAX_SIZE];
    int inicio;
    int fim;
} FilaEx4;

void iniciarFilaEx4(FilaEx4 *q) { q->inicio = -1; q->fim = -1; }
int estaVazioEx4(FilaEx4 *q) { return q->inicio == -1; }
int estaCheiaEx4(FilaEx4 *q) { return (q->fim + 1) % MAX_SIZE == q->inicio; }

void enqueue_prioridadeEx4(FilaEx4 *q, const char *nome, int idade) {
    if (estaCheiaEx4(q)) return;
    
    if (estaVazioEx4(q)) {
        q->inicio = 0;
        q->fim = 0;
        strcpy(q->data[q->fim].nome, nome);
        q->data[q->fim].idade = idade;
    } else {
        q->fim = (q->fim + 1) % MAX_SIZE;
        int i = q->fim;
        
        // Se a nova pessoa tem mais de 65 anos, fura a fila (passa na frente de quem tem <= 65)
        if (idade > 65) {
            int anterior = (i - 1 + MAX_SIZE) % MAX_SIZE;
            while (i != q->inicio && q->data[anterior].idade <= 65) {
                q->data[i] = q->data[anterior];
                i = anterior;
                anterior = (i - 1 + MAX_SIZE) % MAX_SIZE;
            }
        }
        
        strcpy(q->data[i].nome, nome);
        q->data[i].idade = idade;
    }
}

Cidadao dequeueEx4(FilaEx4 *q) {
    Cidadao c = {"", 0};
    if (estaVazioEx4(q)) return c;
    
    c = q->data[q->inicio];
    if (q->inicio == q->fim) {
        q->inicio = -1;
        q->fim = -1;
    } else {
        q->inicio = (q->inicio + 1) % MAX_SIZE;
    }
    return c;
}

void rodar_exercicio4() {
    printf("\n>>> INICIANDO EXERCÍCIO 4: Fila de Prioridade <<<\n");
    FilaEx4 fila;
    iniciarFilaEx4(&fila);
    
    enqueue_prioridadeEx4(&fila, "Iruka Umino", 26);
    enqueue_prioridadeEx4(&fila, "Jiraiya", 54);
    enqueue_prioridadeEx4(&fila, "Tsunade Senju", 55); 
    enqueue_prioridadeEx4(&fila, "Konohamaru", 12);
    enqueue_prioridadeEx4(&fila, "Hiruzen Sarutobi", 69); // Prioridade! Vai pro início
    
    while (!estaVazioEx4(&fila)) {
        Cidadao c = dequeueEx4(&fila);
        printf("Atendido: %s - %d anos\n", c.nome, c.idade);
    }
    printf("\n");
}

// MAIN UNIFICADO PARA RODAR TUDO
int main() {
    printf("         BATERIA DE EXERCÍCIOS - ESTRUTURA DE DADOS     \n");
    
    rodar_exercicio1();
    rodar_exercicio2();
    rodar_exercicio3();
    rodar_exercicio4();
    
    return 0;
}
