#include<bits/stdc++.h>
using namespace std;
class User {
private :
string name;
int age;
char* profileBio;
int* SessionID;
public :
User(string n, int a, char*bio, int id) {
    name = n;
    age = a;
    profileBio = new char[strlen(bio)+1];
    strcpy(profileBio, bio);
    SessionID = new int;
    *SessionID = id;
}
User(const User &U) {
    name = U.name;
    age = U.age;
    profileBio = new char[strlen(U.profileBio)+1];
    strcpy (profileBio, U.profileBio);
    SessionID = new int;
    *SessionID = *(U.SessionID);
}
 ~User(){
        delete[] profileBio;
    }
void display() const {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Bio: "<<profileBio<<endl;
        cout<<"Session ID: "<<*SessionID<<endl;
    }
void UpdateSessionID(int ID){
        *SessionID = ID;
    }
};
int main () {
    User user1("Ali", 22, "Computer Science Student", 10);
    user1.display();
    user1.UpdateSessionID(20);
    User user2 = user1;
    user2.display();
    user2.UpdateSessionID(30);
cout<<"After updating Session ID :"<<endl;
    user1.display();
    user2.display();
    return 0;
}