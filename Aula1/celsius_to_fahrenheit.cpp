#include <iostream>
using namespace std;
int main()
{
    double celsius, fahrenheit;
    // Entrada do usuário
    cout << "Conversor de Celsius para Fahrenheit" << endl;
    cout << "Digite a temperatura em Celsius: ";
    cin >> celsius;

    // Processamento: aplica a fórmula
    fahrenheit = (celsius * 9.0 / 5.0) + 32;

    // Saída com duas casas decimais
    cout << fixed;     // Formato de ponto fixo
    cout.precision(2); // Duas casas decimais

    cout << celsius << "°C equivalem a " << fahrenheit << "°F" << endl;
    return 0;
}
