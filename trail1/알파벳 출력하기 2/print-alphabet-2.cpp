#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;
    char x = 'A';

    for(int i=1; i<=N; i++){
        for(int j=1; j<=i-1; j++){
            cout << "  ";
        }

        for(int j=1; j<=N-i+1; j++){
            cout << x << " ";
            x++;
            if((int)x > (int)'Z'){
                x = 'A';
            }

        }
        cout << endl;
    }
    return 0;
}