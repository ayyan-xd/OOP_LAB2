#include<bits/stdc++.h>
using namespace std;
class OxygenTank {
public :
int OxygenLevel;
OxygenTank(int level) {
    OxygenLevel = level;
    cout << "Initial Oxygen Level: " << OxygenLevel << endl;
}
void Refill() {
    OxygenLevel = 200;
 }
 void Consume(int amount) {
    OxygenLevel -= amount;
    cout << "Current Oxygen Level: " << OxygenLevel << endl;
    if (OxygenLevel < 100) {
        cout << "Oxygen Level Below 100! Refilling Tank." << endl;
        Refill();
        cout << "Oxygen Tank Refilled. Current Oxygen Level: " << OxygenLevel << endl;
    }
    
 }
};
int main () {
    OxygenTank tank(200);
    int consumption;
    while(true){
        cout<<"Enter oxygen consumption amount (or -1 to exit): ";
        cin>>consumption;
        if(consumption==-1) break;
        tank.Consume(consumption);
    }
}