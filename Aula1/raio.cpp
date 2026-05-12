#include <iostream>
#include <cmath>      // Para usar a constante M_PI e a função pow()
#include <iomanip>    // Para formatar a saída
using namespace std;
int main() {
    double raio, area;    
    // Entrada do usuário
    cout << "Calculadora de Área do Círculo" << endl;
    cout << "Digite o valor do raio: ";
    cin >> raio;    
    // Processamento: área = π * raio²
    area = M_PI * pow(raio, 2);   // M_PI é uma constante do cmath    
    // Saída formatada com 2 casas decimais
    cout << fixed << setprecision(2);
    cout << "\n--- Resultado ---" << endl;
    cout << "Raio: " << raio << " unidades" << endl;
    cout << "Área do círculo: " << area << " unidades quadradas" << endl;
    
    return 0; }
