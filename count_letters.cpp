#include <iostream>
#include <string>
using namespace std;
int main(){
    string s;
    char n;
    getline(cin, s);
    cin >> n;
    int count = 0;
    for(int i = 0; i < s.length(); i++) {
        if(s[i] == n || s[i] == (n - 32) || s[i] == (n + 32))  {
            count++;
        }
    }
    cout << count;
    return 0;
}
//vjudge introduction string c - count the letters