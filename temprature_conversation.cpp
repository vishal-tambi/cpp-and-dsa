#include<bits/stdc++.h>
using namespace std;


int main ( ){

    cout<<"Temprature conversation : ";

    char unit;
    double temp;
    cout<<"F = Fahrenheit\n";
    cout<<"C = Celsius\n";
    cout<<"what would you like to convert to : ";

    cin >> unit;

    switch ( unit ){
        case 'F':
        case 'f':
            cout<<"Please enter your celsius temprature first for me : \n";
            cin >> temp;

            cout<<"Temprature is : "<<(1.8 * temp) + 32.0;
            break;


        case 'C':
        case 'c':
            cout<<"Please enter your fahrenheit temprature first for me : \n";
            cin >> temp;

            cout<<"Temprature is : "<<(temp - 32) * 5/9;
            break;

        default :
            cout<<"Please enter only C and F you fucking idiot!!!";
    }
    

    return 0;
}