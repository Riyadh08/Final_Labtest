//ElGamal Digital signature
#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll powMod(ll base, ll exp, ll n)
{
    ll res = 1;
    while(exp > 0)
    {
        if(exp & 1) res = (base * res) % n;
        base = (base * base) % n;
        exp /= 2;
    }
    return res;
}

ll modInv(ll k, ll n)
{
    ll a = k, b = n, x=1, y = 0;

    while(b != 0)
    {
        ll q = a/b;
        ll rem = a % b;

        a = b;
        b = rem;
        ll temp = x - y * q;
        x = y;
        y = temp;

    }
    if(x < 0) x += n;
    return x;

}

int main()
{
    ll p = 467;
    ll alpha = 2;
    ll a = 127;
    ll bita = powMod(alpha, a, p);
    cout<<"pvt key, a: "<<a<<endl;
    cout<<"pub element alpha, a, bita: "<<alpha<<" "<<a<<" "<<bita<<endl;

    ll m = 123;
    cout<<"Message m: "<<m<<endl;

    ll k = 61;
    ll kInv = modInv(k, p-1);
    cout<<"kInv:"<<kInv<<endl;

    ll y1 = powMod(alpha, k, p);
    ll y2 = ((m - a*y1) * kInv )% (p-1);
    if(y2 < 0) y2 += (p-1);

    cout<<"Signature : (y1, y2):"<<y1<<" "<<y2<<endl;

    ll left = (powMod(y1, y2, p) * (powMod(bita,y1, p)) % p);
    ll right = powMod(alpha, m, p);
    cout<<"Verification: "<<left <<" "<<right<<endl;

    if (left == right)
    cout << "Signature is valid!\n";
    else
    cout << "Signature is invalid!\n";


    return 0;
}
