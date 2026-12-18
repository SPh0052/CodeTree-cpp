#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;
    char x='A';

    for(int i=1; i<=N; i++){
        for(int j=1; j<=i; j++){
            cout << x;
            x++;
            if((int)x>(int)'Z'){
                x = 'A';
            }
        }
        cout << endl;
    }
    return 0;
}