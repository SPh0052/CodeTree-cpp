#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    for(int i=1; i<=N; i++){
        for(int j=1; j<=N; j++){
            cout << 11+2*(i-1)+2*(j-1) << " ";
            
        }
        cout << endl;
    }
    return 0;
}