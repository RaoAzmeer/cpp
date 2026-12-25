#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    long long n;
    int i;
    cout << "Enter any integer\n";
    cin >> n;
    
    long long a;
    a = n * (n + 1)/2;
    cout << a << "\n";

    long long b;
    b = n * (n + 1)*(2*n + 1)/6;
    cout << b << "\n";

    long double c;
    long double sum = 0;
    for(i = 1.0; i <= n; i ++){
        sum += 1.0/i;
    }
    cout << fixed << setprecision(10) << sum;

}