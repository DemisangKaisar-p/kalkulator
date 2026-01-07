#include <iostream> //input dan output
#include <cmath>

int main() {

    char op;
    double num1;
    double num2;
    double hasil;

    std::cout << "Silahkan pilih yang ingin dihitung (+ - * / )";
    std::cin >> op;

    std::cout << "masukkan angka pertama: ";
    std::cin >> num1;

    std::cout << "masukkan angka kedua: ";
    std::cin >> num2;

    switch (op)
    {
    case '+':
        hasil = num1 + num2;
        std::cout << "hasilnya adalah: " << hasil;
        break;
    case '-':
        hasil = num1 - num2;
        std::cout << "hasilnya adalah: " << hasil;
        break;
    case '*':
        hasil = num1 * num2;
        std::cout << "hasilnya adalah: " << hasil;
        break;
    case '/':
        hasil = num1 / num2;
        std::cout << "hasilnya adalah: " << hasil;
        break;
        
           
    
    default:
        std::cout << "masukkan yang ada di opsi!\n";
        break;
    }
    
    

    
    return 0;
}
