#include <iostream>
#include <iomanip> // Para formatar a saída com duas casas decimais
using namespace std;

int main()
{
    double valorOriginal, valorFinal, desconto;
    // Entrada do usuário
    cout << "Calculadora de Desconto (15%)" << endl;
    cout << "Digite o valor original do produto: R$ ";
    cin >> valorOriginal;

    // Processamento
    desconto = valorOriginal * 0.15;       // Calcula o valor do desconto
    valorFinal = valorOriginal - desconto; // Subtrai do valor original

    // Saída formatada (duas casas decimais para moeda)
    cout << fixed << setprecision(2);
    cout << "\n--- Resumo ---" << endl;
    cout << "Valor original: R$ " << valorOriginal << endl;
    cout << "Desconto (15%): R$ " << desconto << endl;
    cout << "Valor a pagar:  R$ " << valorFinal << endl;
    return 0;
}