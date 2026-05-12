#include <iostream>  // Biblioteca de E/S
using namespace std; // Evita usar std:: em tudo

int main()
{

    float n1, n2, n3, media;
    cout << "Notas: ";
    cin >> n1 >> n2 >> n3;                    // Entradas múltiplas
    media = (n1 + n2 + n3) / 3.0;             // Processamento
    cout << "Media Final: " << media << endl; // Saída
    return 0;
}
