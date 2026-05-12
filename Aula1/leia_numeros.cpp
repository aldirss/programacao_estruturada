#include <iostream>  // Biblioteca de E/S
using namespace std; // Evita usar std:: em tudo

int main()
{

    int n1, n2,
        soma;
    cout << "Digite o primeiro numero: ";
    cin >> n1; // ENTRADA
    cout << "Digite o segundo numero: ";
    cin >> n2;                            // ENTRADA
    soma = n1 + n2;                       // PROCESSAMENTO
    cout << "A soma e: " << soma << endl; // SAIDA
    return 0;
}
