#include<bits/stdc++.h>
using namespace std;
using ll = long long;

ll powMod(ll base, ll exp, ll n)
{
    ll res = 1;

    while(exp > 0)
    {
        if(exp & 1) res = (res * base) % n;
        base = (base * base) % n;
        exp /= 2;
    }
    return res;
}

ll modInv(ll s, ll p)
{
    ll a = s, b = p, x =1, y = 0;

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
    if(x < 0) x += p;
    return x;
}

int main()
{
    ll p = 10007;
    ll alpha = 2;
    ll a = 127;
    ll bita = powMod(alpha, a, p);

    ll m1 = 123;
    ll m2 = 77;
    ll k1 = 53;
    ll k2 = 97;

    ll c11 = powMod(alpha, k1, p);
    ll c21 = (m1 * powMod(bita, k1, p)) % p;
    ll c12 = powMod(alpha, k2, p);
    ll c22 = (m2 * powMod(bita, k2, p)) % p;

    ll c1 = (c11 * c12) % p;
    ll c2 = (c21 * c22) % p;

    cout<<"cipher text : (c1, c2):"<<c1<<" "<<c2<<endl;

    ll s = powMod(c1, a, p);
    ll s_inv = modInv(s, p);
    ll dec = (c2 * s_inv) % p;

    ll ori = (m1 * m2) % p;
    cout<<"dec product cipher: "<<dec<<endl;
    cout<<"original product: "<<ori<<endl;

    ll r = 111;

    ll c1_new = (c1 * powMod(alpha, r, p)) % p;
    ll c2_new = (c2 * powMod(bita, r, p)) % p;
    cout<<"Rerandomized cipher: "<<endl;
    cout<<"c1': "<<c1_new<<endl;
    cout<<"c2': "<<c2_new<<endl;
    ll s2 = powMod(c1_new, a, p);
    ll s2_inv = modInv(s2, p);
    ll dec2 = (c2_new * s2_inv) % p;
    cout<<"Decrypted rerandomized message: "<<dec2<<endl;

    return 0;
}
