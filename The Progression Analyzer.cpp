#include <iostream>
using namespace std;

int main(){
    long long a, b, n, k;
    string z;
    cout << "Enter any of the two sequences: A for Arithmetic Progression or G for Geometric Progression\n";
    cin >> z;
    if(z == "A"){
        cout << "Enter any 3 integers\n";
        cin >> a >> b >> n;
        long long x;
        x = n * (a+b)/2;
        cout << x << "\n";
    }
    else if(z == "G"){
        cout << "Enter any 4 integers\n";
        cin >> a >> b >> n >> k;
        long long y;
        y = (b*k - a)/(k - 1);
        cout << y << "\n";
    }

}