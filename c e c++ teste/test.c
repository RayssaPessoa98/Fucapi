#include <stdio.h>

int main () {
     int idade, mes_nascimento, dia_nascimento;
    int ano_atual = 2025;  // Ajuste este valor conforme necessário
    int mes_atual = 1;     // Ajuste este valor conforme necessário (por exemplo, fevereiro)
    int dia_atual = 1;     // Ajuste este valor conforme necessário (por exemplo, 1º de fevereiro)
    int ano_nascimento;

    // Solicita a idade ao usuário
    printf("Digite sua idade: ");
    scanf("%d", &idade);

    // Solicita o mês de nascimento ao usuário
    printf("Digite o mes do seu nascimento (1-12): ");
    scanf("%d", &mes_nascimento);

    // Solicita o dia de nascimento ao usuário
    printf("Digite o dia do seu nascimento (1-31): ");
    scanf("%d", &dia_nascimento);

    // Calcula o ano de nascimento
    ano_nascimento = ano_atual - idade;

    // Ajuste para o ano correto considerando o mês e dia atuais
    if (mes_atual < mes_nascimento || (mes_atual == mes_nascimento && dia_atual < dia_nascimento)) {
        ano_nascimento--;
    

    // Exibe o resultado
    printf("Voce nasceu em %d.\n", ano_nascimento);

    return 0;
}
}