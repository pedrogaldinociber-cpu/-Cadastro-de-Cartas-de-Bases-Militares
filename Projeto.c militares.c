#include <stdio.h>
#include <string.h>

typedef struct {
    char base[5];
    char nome[50];
    char estado;
    int quantidade_militares;
    float area;
    float orcamento;
    int nivel_importancia;
} Carta;

void limpar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}

int ler_int(const char *msg, int minimo) {
    int valor;
    printf("%s", msg);
    while (scanf("%d", &valor) != 1 || valor < minimo) {
        limpar_buffer();
        printf("Valor invalido. Tente novamente: ");
    }
    limpar_buffer();
    return valor;
}

float ler_float(const char *msg) {
    float valor;
    printf("%s", msg);
    while (scanf("%f", &valor) != 1 || valor < 0) {
        limpar_buffer();
        printf("Valor invalido. Tente novamente: ");
    }
    limpar_buffer();
    return valor;
}

void cadastrar(Carta *c, int numero) {
    printf("\n=== Cadastro da Carta %d ===\n", numero);

    printf("Base (ex: B01): ");
    scanf("%4s", c->base);
    limpar_buffer();

    printf("Nome: ");
    fgets(c->nome, sizeof(c->nome), stdin);
    c->nome[strcspn(c->nome, "\n")] = '\0';

    do {
        printf("Estado (A a H): ");
        scanf(" %c", &c->estado);
        limpar_buffer();
    } while (c->estado < 'A' || c->estado > 'H');

    c->quantidade_militares = ler_int("Quantidade de Militares: ", 0);
    c->area = ler_float("Area (km2): ");
    c->orcamento = ler_float("Orcamento (milhoes): ");
    c->nivel_importancia = ler_int("Nivel de Importancia: ", 0);
}

void exibir(const Carta *c, int numero) {
    printf("\nCarta %d:\n", numero);
    printf("Base: %s\n", c->base);
    printf("Nome: %s\n", c->nome);
    printf("Estado: %c\n", c->estado);
    printf("Militares: %d\n", c->quantidade_militares);
    printf("Area: %.2f km2\n", c->area);
    printf("Orcamento: %.2f milhoes\n", c->orcamento);
    printf("Nivel de Importancia: %d\n", c->nivel_importancia);
}

int main() {
    Carta cartas[2];

    for (int i = 0; i < 2; i++) cadastrar(&cartas[i], i + 1);

    printf("\n===== CARTAS CADASTRADAS =====\n");
    for (int i = 0; i < 2; i++) exibir(&cartas[i], i + 1);

    return 0;
}