#include<bits/stdc++.h>
using namespace std;

int main (){

    int age;

    cout << "Please enter your age : "<<endl;
    cin >> age;

    if(age >= 100) cout<<"Sorry you are too old for this one !";
    else if (age >= 18) cout<<"Yes, you can enter in this site !";
    else if (age < 0) cout<<"Sorry, you haven't born yet !";
    else cout<<"You are not old enought to enter !";
    return 0;
}