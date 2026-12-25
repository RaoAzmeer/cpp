#include <iostream>
#include <iomanip>
#include <set>
using namespace std;

int main(){
    long long x;
    cout << "Enter any positive integer\n";
    cin >> x;
    
    long long y;
    y = x*(x+1)/2;
    cout << "Sum of Integers:\n";
    cout << y << "\n";

    long long z;
    z = x*(x+1)*(2*x+1)/6;
    cout << "Sum of Squared Integers:\n";
    cout << z << "\n";

    long long i;
    double sum;
    for(i = 1.0; i <= x; i++){
        sum += 1.0/i;
    }
    cout << "Harmonic Sum:\n";
    cout << fixed << setprecision(10) << sum << "\n";

    long long a, b, n, k;
    string c;
    cout << "Enter which sequence you want: AP for Arithmetic Progression or GP for Geometric Progression\n";
    cin >> c;
    if(c == "AP"){
        cout << "Enter 3 integers in the order: 1st term, last term and number of terms\n";
        cin >> a >> b >> n;
        long long AP;
        AP = n*(a+b)/2;
        cout << AP << "\n";
    }
    else if(c == "GP"){
        cout << "Enter 4 integers in the order: 1st term, last term, number of terms and common ratio\n";
        cin >> a >> b >> n >> k;
        long long GP;
        GP = (b*k - a)/(k-1);
        cout << GP << "\n";
    }
    else{
        cout << "\n";
    }

    double p, q;
    cout << "Enter any 2 decimal numbers\n";
    cin >> p >> q;
    if(abs(p-q) < 1e-9){
        cout << "These number are equal\n";
    }
    else{
        cout << "These numbers are not equal\n";
    }

    long long x1, y1, m;
    cout << "Enter 3 positive integers\n";
    cin >> x1 >> y1 >> m;

    long long result;
    result = ((x1%m)+(y1%m)) %m;
    cout << "Addition Modular:\n";
    cout << result << "\n";

    long long result1;
    result1 = ((x1%m)-(y1%m)) %m;
    cout << "Subtraction Modular:\n";
    cout << result1 << "\n";

    long long result2;
    result2 = ((x1%m)*(y1%m)) %m;
    cout << "Multiplication Modular:\n";
    cout << result2 << "\n";

    long long ln = 123456789123456789LL;
    long long result3;
    result3 = ((ln%m)*(x1%m)*(y1%m)) %m;
    cout << "Multiplication Modular:\n";
    cout << result3 << "\n";

    set<int> A, B, U, C;
    long long X, Y, Z;
    int element, element1, element2;

    cout << "How many elements for set A\n";
    cin >> X;
    cout << "Enter elements for set A\n"; 
    for(int i = 0; i < X; i++){
        cin >> element;
        A.insert(element);
    }
    cout << "How many elements for set B\n";
    cin >> Y;
    cout << "Enter elements for set B\n"; 
    for(int i = 0; i < Y; i++){
        cin >> element1;
        B.insert(element1);
    }
    cout << "How many elements for set U\n";
    cin >> Z;
    cout << "Enter elements for set U\n"; 
    for(int i = 0; i < Z; i++){
        cin >> element2;
        U.insert(element2);
    }

    cout << "Intersection:\n";
    for(int N : A){
        if(B.count(N) == 1){
            cout << N << "\n";
        }
    }

    cout << "Difference\n";
    for(int N : A){
        if(B.count(N) == 0){
            cout << N << "\n";
        }
    }

    C = A;
    cout << "Union\n";
    for(int N : B){
        C.insert(N);
    }
    for(int N : C){
        cout << N << "\n";
    }

    cout << "Complement\n";
    for(int N : U){
        if(A.count(N) == 0){
            cout << N << "\n";
        }
    }



}