#include <iostream>
using namespace std;
int main(){
    int a;
    cout << "eded daxil edin: ";
    cin >> a;
    if (a > 2){
        cout << "bu eded 2-den boyukdur" << endl;
    }
    else if (a == 2){
         cout << "bu eded 2-e beraberdir" << endl; 
    }
    else{
        cout << "bu eded 2-den boyuk deyil" << endl;
    }

    return 0;
}