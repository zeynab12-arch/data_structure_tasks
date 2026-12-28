//vjudge A-remove duplicates from sorted array

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[100];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << a[0] << " ";

    for (int i = 1; i < n; i++) {
        if (a[i] != a[i - 1]) {
            cout << a[i] << " ";
        }
    }

    return 0;
}


/*
#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int a[100];
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for(int i = 0; i < n; i++) {
        if(a[i] != a[i + 1]) {
            cout << a[i] << " ";
        }
    }
    cout << a[n - 1];
}
*/