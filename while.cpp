#include<bits/stdc++.h>
using namespace std;


int main (){

    string name;
    while ( name.empty() ){
        cout<<"Please enter your name : \n";
        getline(cin, name);
    }


    cout<<"Hello "<<name<<"\n";  // or either you can use the endl as well !


    return 0;
}