#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    long double a, b;
    cout << "Enter any two decimal numbers\n";
    cin >> a >> b;

    cout << fixed << setprecision(10) << a << "\n";
    cout << fixed << setprecision(10) << b << "\n";

    if(abs(a-b) < 1e-9){
        cout << "These numbers are equal";
    }

    else{
        cout << "These numbers are not equal";
    }


}