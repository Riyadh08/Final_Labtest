//Elgamal Product cipher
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

    ll m1 = 12, m2 = 77;
    ll k1 = 53, k2 = 97;

    ll c11 = powMod(alpha, k1, p);
    ll c21 = m1 * powMod(bita, k1, p);

    ll c12 = powMod(alpha, k2, p);
    ll c22 = m2 * powMod(bita, k2, p);

    ll c1 = (c11 * c12) % p;
    ll c2 = (c21 * c22) % p;
    cout<<"Product ciphertext: c1, c2:"<<c1<<" "<<c2<<endl;
    ll s = powMod(c1, a, p);
    ll s_inv = modInv(s, p);
    ll dec = (c2 * s_inv) % p;
    cout<<"Dec product message: "<<dec<<endl;
    ll ori = (m1 * m2) % p;

    cout<<"Expected (ms1 * ms2) mod p : "<<ori<<endl;
    if (dec == ori)
        cout << "Product decryption successful! The ElGamal product cipher works.\n";
    else
        cout << "Mismatch! Something went wrong.\n";


    return 0;
}
