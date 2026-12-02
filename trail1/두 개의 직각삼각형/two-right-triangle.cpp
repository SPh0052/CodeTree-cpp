#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    for(int i=1; i<=N; i++){
        //왼쪽 대칭
        for(int j=1; j<=N-i+1; j++){
            cout << "*";
        }

        for(int p=1; p<=i-1; p++){
            cout << " ";
        }

        //오른쪽 대칭
        for(int p=1; p<=i-1; p++){
            cout << " ";
        }
        for(int j=1; j<=N-i+1; j++){
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}