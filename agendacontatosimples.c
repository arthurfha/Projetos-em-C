#include <stdio.h>     
#include <stdlib.h>     
#include <string.h>

typedef struct {
    char nome[50];
    int ddd;
    int numero;
    char email[50];
} contato;

int main() {
    int quantidade;

    printf("Digite a quantidade de contatos que voce deseja adicionar: ");
    scanf("%d", &quantidade);
    getchar();

    contato dados[quantidade];

    for(int i = 0; i < quantidade; i++) {
        printf("Digite o nome do contato: ");
        fgets(dados[i].nome, 50, stdin);
        printf("Digite o ddd do contato: ");
        scanf("%d", &dados[i].ddd);
        getchar();
        printf("Digite o telefone do contato: ");
        scanf("%d", &dados[i].numero);
        getchar();
        printf("Digite o email do contato: ");
        fgets(dados[i].email, 50, stdin);
    }

    char preferencia, busca, busca_nome[50], busca_email[50];
    int encontrado = 0, busca_numero;

    do {
        printf("Voce deseja listar os contatos(digite l), buscar algum contato(digite b) ou deseja sair(digite s)? ");
        scanf(" %c", &preferencia);
        getchar();

        if(preferencia == 'l') {
            for(int i = 0; i < quantidade; i++) {
                printf("Nome: %sNumero: (%d) - %d\nEmail: %s", dados[i].nome, dados[i].ddd, dados[i].numero, dados[i].email);
                printf("---\n");
            }
        }
        else if(preferencia == 'b') {
            printf("Voce deseja buscar por nome(digite n), numero(digite m) ou email(digite e)? ");
            scanf(" %c", &busca);
            getchar();

            if(busca == 'n') {
                encontrado = 0;
                printf("Digite o nome: ");
                fgets(busca_nome, 50, stdin);
                for(int i = 0; i < quantidade; i++) {
                    if(strcmp(dados[i].nome, busca_nome) == 0) {
                        encontrado = 1;
                        printf("Nome: %sNumero: (%d) - %d\nEmail: %s", dados[i].nome, dados[i].ddd, dados[i].numero, dados[i].email);
                    }
                }
                if(encontrado == 0){
                    printf("Contato nao encontrado!\n");
                }
            }

            if(busca == 'm') {
                encontrado = 0;
                printf("Digite o numero(sem o ddd): ");
                scanf("%d", &busca_numero);
                getchar();
                for(int i = 0; i < quantidade; i++) {
                    if(dados[i].numero == busca_numero) {
                        encontrado = 1;
                        printf("Nome: %sNumero: (%d) - %d\nEmail: %s", dados[i].nome, dados[i].ddd, dados[i].numero, dados[i].email);
                    }
                }
                if(encontrado == 0){
                    printf("Contato nao encontrado!\n");
                }
            }

            if(busca == 'e') {
                encontrado = 0;
                printf("Digite o email: ");
                fgets(busca_email, 50, stdin);
                for(int i = 0; i < quantidade; i++) {
                    if(strcmp(dados[i].email, busca_email) == 0) {
                        encontrado = 1;
                        printf("Nome: %sNumero: (%d) - %d\nEmail: %s", dados[i].nome, dados[i].ddd, dados[i].numero, dados[i].email);
                    }
                }
                if(encontrado == 0){
                    printf("Contato nao encontrado!\n");
                }
            }
        }
    } 
    while(preferencia != 's');

    return 0;
}