//RSA product cipher
#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll gcd(ll a, ll b)
{
    if(b==0) return a;

    return gcd(b, a%b);
}

ll modInv(ll e, ll phi)
{
    ll a = e, b = phi;
    ll x =1, y = 0;

    while(b!=0)
    {
        ll q = a/b;
        ll rem = a%b;

        a = b;
        b = rem;

        ll temp = x - y * q;
        x = y;
        y = temp;
    }
    if(x<0) x += phi;

    return x;
}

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

int main()
{
    ll p = 19, q = 23;
    ll n = p * q;
    ll phi = (p-1) * (q-1);
    ll e = 2;

    while(gcd(e, phi) != 1) e++;
    ll d = modInv(e, phi);
    cout<<"e, d: "<<e<<" "<<d<<endl;
    ll m1 = 10, m2 = 12;
    ll c1 = powMod(m1,e,n);
    ll c2 = powMod(m2,e,n);
    ll c = (c1 * c2) % n;
    cout<<"cipher text: "<<c<<endl;
    ll dec = powMod(c,d,n);
    cout<<"Dec text: "<<dec<<endl;
}
