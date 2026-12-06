#include<bits/stdc++.h>
using namespace std;



/* do while : 
            do some block of code first and then repet again if the doncdition is ture  */

int main (){

    int number ;
    do{
    cout<<"Enter a positive number please : \n";
    cin>> number;
    }while(number < 0);


    cout<< "the number is : "<<number;


    return 0;
}