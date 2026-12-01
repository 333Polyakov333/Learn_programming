#include <iostream>

using std::cin;
using std::cout;
using std::endl;

int main()
{
    double numberOne, numberTwo;
    int operation;

    cout <<" === Мой первый калькулятор === "<<endl;

    cout <<"Введите первое число: "<<endl;
    cin>>numberOne;
    cout <<"Введите второе число:"<<endl;
    cin>>numberTwo;
    cout <<"Выберете действие: "<<endl;
    cout<<"1. Сложение " <<endl;
    cout<<"2. Вычитание " <<endl;
    cout<<"3. Умножение " <<endl;
    cout<<"4. Деление " <<endl;
    cin>>operation;

    switch (operation)
    {
    case 1:
        cout<<"Сложение чисел " << numberOne << " и " << numberTwo << " = " 
        << numberOne + numberTwo<<endl;
        break;
    
    case 2:
        cout<<"Вычитание чисел " << numberOne << " и " << numberTwo << " = " 
        << numberOne - numberTwo<<endl;
        break;  
        
    case 3:
        cout<<"Умножение чисел " << numberOne << " и " << numberTwo << " = " 
        << numberOne * numberTwo<<endl;
        break;  

    case 4:
        cout<<"Деление чисел " << numberOne << " и " << numberTwo << " = " 
        << numberOne / numberTwo<<endl;
        break;      
    default:
       cout << "Некорретный ввод " << endl;
        break;
    }
return 0;
}