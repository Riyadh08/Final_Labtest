//RSA KPA
#include<bits/stdc++.h>
using namespace std;
using ll = long long;


ll modInv(ll e, ll phi)
{
    ll a = e, b = phi;
    ll x = 1, y = 0;

    while(b != 0)
    {
        ll q = a/b;
        ll rem = a%b;
        a = b;
        b = rem;

        ll temp = x - y * q;
        x = y;
        y = temp;
    }
    if(x < 0) x+= phi;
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
    ll n = p*q;
    ll phi = (p-1) * (q-1);

    ll e = 2;
    while(__gcd(e, phi) != 1) e++;

    ll d = modInv(e, phi);
    cout<<"e,d : "<<e<<" "<<d<<endl;

    int dd[4];
    int cnt = 0;
    for(ll i = 1; i<phi; i++)
    {
        //cout<<"hi"<<endl;
        if((1+i * phi) % e == 0)
        {
            dd[cnt] = (1+(i * phi) / e) % n;
            //cout<<"ryad"<<endl;
            cnt++;
            if(cnt > 4) break;
        }
    }
    for(auto it : dd) cout<<it<<" ";
    cout<<endl;

    ll m = 12;
    ll c = powMod(m,e,n);

    for(ll i = 2; i<n; i++)
    {
        if(m == powMod(c,i,n))
        {
            cout<<"Iteration : "<<i<<endl;
            cout<<"original msg:"<<m<<endl;
            break;
        }
    }

    return 0;
}
