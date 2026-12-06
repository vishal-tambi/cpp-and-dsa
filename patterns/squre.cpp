#include<bits/stdc++.h>
using namespace std;


int main (){

    int r, c;
    char symbol;

    cout<<"Please enter the number of rows : \n";cin>>r;
    cout<<"Please enter the number of colums : \n";cin>>c;
    cout<<"Now the last thing, please enter the symbol that you want to print : \n";cin>>symbol;


    for(int i = 0 ; i < r; i++){
        for( int j = 0 ; j < c; j ++){
            cout<<symbol;
        }
        cout<<endl;
    }

    return 0;
}