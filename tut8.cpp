#include<bits/stdc++.h>
using namespace std;


string encrypt(string text,string key){
    string result;
    for(int i=0;i<text.length();i++){
        result+=text[i]^key[i];
    }
    return result;
}

int main(){
    string text,key;
    cout<<"Enter Message :";
    getline(cin,text);
    cout<<"Enter key :";
    getline(cin,key);

    if(text.length()!=key.length()){
        cout<<"NOT POSSIBLE";
    }
    else{
        string cipher=encrypt(text,key);
        for(char c:cipher)
             cout<<int((unsigned)c)<<" ";
        string plain=encrypt(cipher,key);
        cout<<"Plain text: "<<plain;
    }
}