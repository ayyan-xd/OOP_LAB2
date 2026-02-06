#include<bits/stdc++.h>
using namespace std;
class Player {
private:
string firstName;
string lastName;
double monthlyContract;
public :
Player(string first, string last, double contract) {
    firstName = first;
    lastName = last;
    if (monthlyContract < 0) monthlyContract = 0.0;
    else monthlyContract = contract;
}
double AnnualEarning() {
    return monthlyContract * 12; 
}
double updatedContract(double percent) {
    if (monthlyContract < 0) {
        monthlyContract = 0.0;
    } else {
        monthlyContract += monthlyContract*(percent/100);
    }
    return monthlyContract * 12;
}};
int main() {
    string first, last;
    double contract;
    cout << "Enter first player's first name: ";
    cin >> first;
    cout << "Enter first player's last name: ";
    cin >> last;
    cout << "Enter first player's monthly contract amount: ";
    cin >> contract;
    Player p1(first, last, contract);
    cout << "Enter second player's first name: ";
    cin >> first;
    cout << "Enter second player's last name: ";
    cin >> last;
    cout << "Enter second player's monthly contract amount: ";
    cin >> contract;
    Player p2(first, last, contract);
    cout << "Player 1 Annual Earning: $" << p1.AnnualEarning() << endl;
    cout << "Player 2 Annual Earning: $" << p2.AnnualEarning() << endl;
    cout << "Player 1 Updated Annual Earning: $" << p1.updatedContract(10) << endl;
    cout << "Player 2 Updated Annual Earning: $" << p2.updatedContract(10) << endl;
    return 0;
}