#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main()
{
    ll p = 150;

    ll key = 65;

    ll c = p^key;
    cout<<"Plain text is " <<p<<endl;
    cout<<"Cipher text is " <<c<<endl;
    ll decp = c^key;
    cout<<"Decrypted plain text : "<<decp<<endl;
}