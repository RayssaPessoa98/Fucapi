#include <iostream>
using namespace std;

int main() {
    int idade, mes_nascimento, dia_nascimento;
    int ano_atual = 2025;  // Ajuste este valor conforme necessário
    int mes_atual = 2;     // Ajuste este valor conforme necessário (por exemplo, fevereiro)
    int dia_atual = 1;     // Ajuste este valor conforme necessário (por exemplo, 1º de fevereiro)
    int ano_nascimento;

    // Solicita a idade ao usuário
    cout << "Digite sua idade: ";
    cin >> idade;

    // Solicita o mês de nascimento ao usuário
    cout << "Digite o mes do seu nascimento (1-12): ";
    cin >> mes_nascimento;

    // Solicita o dia de nascimento ao usuário
    cout << "Digite o dia do seu nascimento (1-31): ";
    cin >> dia_nascimento;

    // Calcula o ano de nascimento
    ano_nascimento = ano_atual - idade;

    // Ajuste para o ano correto considerando o mês e dia atuais
    if (mes_atual < mes_nascimento || (mes_atual == mes_nascimento && dia_atual < dia_nascimento)) {
        ano_nascimento--;
    }

    // Exibe o resultado
    cout << "Voce nasceu em " << ano_nascimento << "." << endl;

    return 0;
}