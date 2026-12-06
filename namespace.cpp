#include<bits/stdc++.h>
using namespace std;

//we can create different name space as well 
namespace first_one {
    int vishal = 22;
}


namespace second_one {
    int vishal = 21;
}

int main (){

    int vishal = 20;
    //if you directly call the value of vishal it will give you the local value like this : 
    cout<<vishal<<endl;

    //but for calling an specific namespace you have to call them by their name, like this : 
    cout<<second_one::vishal<<endl;
    cout<<first_one::vishal<<endl;


    return 0;
}