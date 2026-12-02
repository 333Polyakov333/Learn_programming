#include <iostream>

using std::cin;
using std::cout;
using std::endl;

int main()
{
    double numberOne, numberTwo;
    int operation;
    
    while (true)
    {
          cout <<" === Мой первый калькулятор === "<<endl;

    cout <<"Выберете действие: "<<endl;
    cout<<"1. Сложение " <<endl;
    cout<<"2. Вычитание " <<endl;
    cout<<"3. Умножение " <<endl;
    cout<<"4. Деление " <<endl;
    cout<<"0. Выход " <<endl<<endl;

    cout << " Сделайте выбор: "<<endl;
    cin>>operation;
    

    if (operation == 0 )
    {
       cout << " Всего хорошего !!! " <<endl;
       return 0;
    }
   else if (operation == 1)
   {
    cout << " Вы выбрали Сложение " << endl;
   }
   else if (operation == 2)
   {
    cout << " Вы выбрали Вычитание " << endl;
   }
   else if (operation == 3)
   {
    cout << " Вы выбрали Умножение" << endl;
   }
   else if ( operation == 4 )
   {
    cout << " Вы выбрали Деление " << endl;
   }

   else 
   {
    cout << " Некорректный ввод !" <<endl;
    continue;
   }
    cout <<"Введите первое число: "<<endl;
    cin>>numberOne;
    cout <<"Введите второе число:"<<endl;
    cin>>numberTwo;
    cout<<endl;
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
        
        if (numberTwo != 0 )
        {
           cout<<"Деление чисел " << numberOne << " и " << numberTwo << " = " 
           << numberOne / numberTwo<<endl;
        }
       else 
       {
        cout <<"Делить на ноль нельзя!"<<endl;
       }
        break;     
    default:
       
        break;
      }
    }
   return 0;
}