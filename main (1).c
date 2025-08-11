/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    printf("Hello World");

    return 0;
}#include <stdio.h>
#include <string.h>

int main() {
    char senha[50];
    char confirmacao[50];

    printf("Digite a senha: ");
    scanf("%49s", senha); // Lê no máximo 49 caracteres (evita estouro)

    printf("Confirme a senha: ");
    scanf("%49s", confirmacao);

    if (strcmp(senha, confirmacao) == 0) {
        printf("Senha confirmada com sucesso!\n");
    } else {
        printf("As senhas não coincidem. Tente novamente.\n");
    }

    return 0;
}