#include<iostream>
using namespace std;
int main(){
    double Num1, Num2;
    char op;

     //cout<<" Enter Num1 " ;
    cin >> Num1;

     //cout<< " Enter  the operations (+,-,*,/) ";
    cin >> op;

      //cout<<" Enter Num2 " ;
    cin >> Num2;

    switch ( op )
    {
    case '+' :
    cout<< "Num1+Num2 : " << Num1+Num2 ;
    break;

    case '-' :
     cout<< "Num1-Num2" << Num1-Num2 ;
    break;

     case '*' :
     cout<< "Num1*Num2" << Num1*Num2 ;
    break;

     case '/' :
     cout<< "Num1/Num2" << Num1/Num2 ;
    break;

     default : 
     cout<< " Invalide Operation ";

    }
    return 0;


}