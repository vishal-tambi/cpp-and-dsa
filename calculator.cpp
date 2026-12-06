#include<bits/stdc++.h>
using namespace std;

int main (){

    char op; 
    double num1, num2, result;
    cout<<"Please enter the response : ( +, -, /, *)";
    cin >> op;



    cout<<"Please enter num1 : ";
    cin>> num1;

    cout<<"Please enter num2 : ";
    cin>> num2;


    switch ( op ){
        case '+' : 
            result = num1 + num2;
            cout<<"Result is : "<<result; 
            break;  
        case '-' : 
            result = num1 - num2;
            cout<<"Result is : "<<result; 
            break;  
        case '*' : 
            result = num1 * num2;
            cout<<"Result is : "<<result; 
            break;  
        case '/' : 
            result = num1 / num2;
            cout<<"Result is : "<<result; 
            break;  
    }



    return 0;
}