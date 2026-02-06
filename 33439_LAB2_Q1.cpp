#include<bits/stdc++.h>
using namespace std;
class Rational {
private :
int num, den;
public :
Rational(int n=0, int d=1) : num{n}, den{d} {}
    Rational (string s) {
        int idx = -1;
        for (int i=0 ; i<s.length() ; i++) {
            if (s[i] == '/') {  
                idx = i;
                break;
            }
        }
            if (idx == -1) {
                cout << "Invalid string format";
                exit(1);
            }
            num = stoi(s.substr(0, idx));
            den = stoi(s.substr(idx+1));
}
Rational (float f) {
    den = 1;
    while (f != int(f)) {
        f*=10;
        den*=10;
    }
    num = int(f);   
    reduce();
    }
int get_num()const {
    return num;
}
int get_den()const {
    return den;

}
void set_num(int n) {
    num = n;
}
void set_den(int d) {
    den = d;
} 
string to_String()const {
    return to_string(num) + "/" + to_string(den);
}
void reduce() {
    int divisor = gcd(num, den);
    num /= divisor;
    den /= divisor;
 }
 Rational(const Rational& r) : num{r.num}, den{r.den} {}
 Rational operator+(const Rational& r) const {
    int n = num * r.den + r.num * den;
    int d = den * r.den;
    Rational result(n, d);
    result.reduce();
    return result;
 } 
 Rational operator-(const Rational& r) const {
    int n = num * r.den - r.num * den;
    int d = den * r.den;
    Rational result(n, d);
    result.reduce();
    return result;
 }
 Rational operator*(const Rational& r) const {
    int n = num * r.num;
    int d = den * r.den;
    Rational result(n, d);
    result.reduce();
    return result;
 }
 Rational operator/(const Rational& r) const {
    int n = num * r.den;
    int d = den * r.num;
    Rational result(n, d);
    result.reduce();
    return result;
 }
 bool operator==(const Rational& r) const { 
    return (num * r.den == r.num * den);
 }
 bool operator!=(const Rational& r) const {
    return (num * r.den != r.num * den);
 }
};
int main(){
    //testing class Rational
    Rational r1(1, 2);
    Rational r2("3/4");
    Rational r3 = r1 + r2;
    cout << "r1: " << r1.to_String() << endl;
    cout << "r2: " << r2.to_String() << endl;
    cout << "r1 + r2: " << r3.to_String() << endl;
    Rational r4 = r1 - r2;
    cout << "r1 - r2: " << r4.to_String() << endl;
    Rational r5 = r1 * r2;
    cout << "r1 * r2: " << r5.to_String() << endl;
    Rational r6 = r1 / r2;  
    cout << "r1 / r2: " << r6.to_String() << endl;
    cout << "r1 == r2: " << (r1 == r2)<< endl;
    cout << "r1 != r2: " << (r1 != r2)<< endl;
    return 0;
}
