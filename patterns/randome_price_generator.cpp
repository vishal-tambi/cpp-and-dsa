#include<bits/stdc++.h>
using namespace std;


int main (){


    srand(time(0));
    int randNum = rand() % 5 + 1;


    switch ( randNum ){
        case 1: cout<<"You won a bumper sticker !\n"; break ; 
        case 2: cout<<"You won a great working mouse"; break;
        case 3: cout<<"You won a great keyboard"; break;
        case 4: cout<<"You win a gift card my frind"; break;
        case 5: cout<<"You got a hairband my friend"; break;

        default: cout<<"Better luck next time !";
    }

    return 0;
}