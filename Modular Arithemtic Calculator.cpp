#include <iostream>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long x = 123456789123456789LL;
    long long a, b, m;
    freopen("input.txt", "r", stdin);
    cin >> a >> b >> m;
    freopen("output.txt", "w", stdout);

    long long c;
    c = ((a%m) + (b%m)) %m;
    cout << c << endl;

    freopen("output.txt", "a", stdout);
    
    long long d;
    d = ((a%m) - (b%m) + m) %m;
    cout << d << endl;

    long long e;
    e = ((a%m) * (b%m)) %m;
    cout << e << endl;
    
    long long f;
    f = ((x%m) * (a%m) * (b%m)) %m;
    cout << f << endl;
    
}
