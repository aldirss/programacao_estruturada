#include <iostream>
using namespace std;
int main()
{
    float n1, n2, media;
    cout << "Digite as notas: ";
    cin >> n1 >> n2;
    media = (n1 + n2) / 2.0;
    if (media >= 7.0)
        cout << "Aprovado";
    else
        cout << "Reprovado";
    return 0;
}