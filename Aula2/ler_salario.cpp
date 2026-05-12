#include <iostream>
using namespace std;
//Aula2: ler_salario
int main() {
    float salary, newSalary;
    
    cout << "Enter the salary: ";
    cin >> salary;
    
    newSalary = salary * 1.15;  // 15% increase
    
    cout << "Original salary: " << salary << endl;
    cout << "Salary with 15% increase: " << newSalary << endl;
    
    return 0;
}