#include<bits/stdc++.h>
using namespace std;

using text = string;
using num = int;

int main (){





    num age;
    cout<<"Please enter your age for me : "<<endl;
    cin>>age;


    text name;
    cout<<"Please enter your name for me : "<<endl;
    // cin>>name;

    //using of getline to get the full line with spaces ( haha ) new thing for me to learn today !!!!!
    getline(cin>>ws, name);

    cout<<"Your name is "<<name<<" and your age is "<<age<<endl;

    return 0;
}