#include<bits/stdc++.h>
using namespace std;
class Artifact {
private :
string Name;
string RegistrsationID;
string Discoverer;
string Origin;
public :
Artifact(string name, string RegistrationID, string Discover, string Origin) {
    this-> Name = name;
    this-> RegistrsationID = RegistrationID;
    this-> Discoverer = Discover;
    this-> Origin = Origin;
}
Artifact() {
        string Name;
        string Origin;
        string Discoverer;
        string RegistrationID;
        cout << "Enter Artifact Name: ";
        getline (cin,Name);
        cout << "Enter Artifact Origin: ";
        getline (cin,Origin);
        cout << "Enter Discoverer's Name: ";
        getline (cin,Discoverer);
        cout << "Enter Registration ID: ";
        getline (cin,RegistrationID);
        this-> Name = Name;
        this -> Origin = Origin;
        this -> Discoverer = Discoverer;
        this -> RegistrsationID = RegistrationID;
    }
    void getInfo() {
        cout << "Artifact Name: " << Name << endl;
        cout << "Origin: " << Origin << endl;
        cout << "Discoverer: " << Discoverer << endl;
        cout << "Registration ID: " << RegistrsationID << endl;
    }
};
int main(){
    Artifact artif[5];
    for(int i=0 ; i<5 ; i++){
        artif[i].getInfo();
    }
}