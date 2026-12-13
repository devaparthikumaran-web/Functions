#include <iostream>
#include <cctype>
using namespace std;
int main(){
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    if (isdigit(ch)){
        cout <<"digit"<< endl;
    }
    else if (isalpha(ch)){
        cout <<"letter"<< endl;
    }
    else{
        cout << "special character" << endl;
    }
    return 0;
}