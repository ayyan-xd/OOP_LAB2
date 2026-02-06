#include<bits/stdc++.h>
using namespace std;
class Date {
private :
int day, month, year;
public :
Date(int d ,int m , int y) : month{m}, day{d}, year{y} {}
void display(){
        cout <<"0" << month << "/" << "0" << day << "/" << year;
    }
    friend class AgeCalculator;
};
class AgeCalculator {
public :
int calculateAge(Date birthDate, int currentMonth, int currentDay, int currentYear) {
        int age = currentYear - birthDate.year;
        if (currentMonth < birthDate.month) {
            age--;
        }
        else if (currentMonth == birthDate.month && currentDay < birthDate.day) {
            age--;
        }

        return age;
    }
};
int main() {
    Date myBirthDate(07, 06, 2006);
    int m, d, y;
    cout << "Enter your birthdate (month day year): ";
    cin >> m >> d >> y;
    Date dob(m, d, y);
    cout << "Date of Birth: ";
    myBirthDate.display();
    cout << endl;
    AgeCalculator calc;
    int age = calc.calculateAge(myBirthDate, 2, 5, 2026);
    cout << "Your age is: " << age << endl;
    return 0;
}
