    #include<bits/stdc++.h>
    #include<vector>
    using namespace std;

    // typedef vector<pair<string, int >> vishal;

    using vishal = vector<pair<string, int>>;

    int main (){
    
        vishal arr; 
        arr.push_back({"Vishal", 22});
        arr.push_back({"Yash, vishal's brother", 24});
        cout<<arr[0].first<<endl;
        cout<<arr[0].second<<endl;
        
        cout<<arr[1].first<<endl;
        cout<<arr[1].second<<endl;


        //instaed of using the typedef always use 'using' becuase its' really great with template 
        

    }