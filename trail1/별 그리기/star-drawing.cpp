#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    for(int i=1; i<=N; i++){
        //공백
        for(int j=1; j<=N-i; j++){
            cout << " ";
        }

        for(int k=1; k<=2*i-1; k++){
            cout << "*";
        }

        cout << endl;
    }

    //아래대칭
    for(int i=N-1; i>=1; i--){
    //공백
    for(int j=1; j<=N-i; j++){
        cout << " ";
    }

    for(int k=1; k<=2*i-1; k++){
        cout << "*";
    }

    cout << endl;
    }
    return 0;
}