#include<bits/stdc++.h>
using namespace std;
class IntegerSet {
    vector<bool> set;
public: 
IntegerSet() {
        set.resize(101, false);
    }
 IntegerSet(const vector<int> &arr){
        set.resize(101, false);
        for(int i=0;i<arr.size();i++){
            if(arr[i] >= 0 && arr[i] < 100) set[arr[i]] = true;
        }
}
    void insertElement (int a) {
        set[a] = true;
    }
    void deleteElement (int a) {
        set[a] = false;
    }
    IntegerSet Union (IntegerSet &R){
        IntegerSet Result;
        for (int i=0 ; i<=100 ; i++) {
            if (set[i] == true || R.set[i] == true) Result.set[i] = true;
        }
        return Result;
    }
    IntegerSet Intersection (IntegerSet &R){
        IntegerSet Result;
        for (int i=0  ;i<=100 ; i++){
            if (set[i] == true && R.set[i] == true) Result.set[i] = true;
        }
        return Result;
    }
    string toString () const {
        string res = "{ ";
        for (int i=0 ; i<=100 ; i++) {
            if (set[i] == true) res += to_string(i) + " ";
        }
        res += "}";
        return res;
    }
    bool isEqualTo (const IntegerSet &R) const {
        for (int i=0 ; i<100 ; i++){
            if (set[i] != R.set[i]) return false;
        }
        return true;
    }
};
int main(){
    IntegerSet set1({1,3,5,7,9});
    IntegerSet set2({1,2,3,4,5});
    cout<<"Set 1: "<<set1.toString()<<endl;
    cout<<"Set 2: "<<set2.toString()<<endl;
    set1.insertElement(10);
    cout<<"Set 1 after inserting 10: "<<set1.toString()<<endl;
    set2.deleteElement(5);
    cout<<"Set 2 after deleting 5: "<<set2.toString()<<endl;
    cout<<"Are Set 1 and Set 2 equal? "<<(set1.isEqualTo(set2) ? "Yes" : "No")<<endl;
    IntegerSet set3 = set1.Union(set2);
    cout<<"Union of Set 1 and Set 2: "<<set3.toString()<<endl;
    IntegerSet set4 = set1.Intersection(set2);
    cout<<"Intersection of Set 1 and Set 2: "<<set4.toString()<<endl;
    return 0;
}