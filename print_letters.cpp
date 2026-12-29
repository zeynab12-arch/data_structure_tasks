/*vjudge introduction_string task a- prev and next letter
print prev and next letter*/
#include <iostream>
using namespace std;
int main() {
    char c;
    cin >> c;
    cout << char(c - 1) << " " << char(c + 1);
    return 0; 
}