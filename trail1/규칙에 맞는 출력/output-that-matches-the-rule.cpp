#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    for(int i=1; i<=N; i++){
        for(int j=N-i+1; j<=N; j++){
            cout << j << " ";
        }
        cout << endl;
    }
    return 0;
}