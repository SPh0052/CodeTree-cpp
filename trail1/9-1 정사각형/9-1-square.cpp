#include <iostream>
using namespace std;

int main() {
    int N, cnt=9;
    cin >> N;

    for(int i=1; i<=N; i++){
        for(int j=1; j<=N; j++){
            cout << cnt;
            if(cnt<=1){
                cnt = 9;
            }
            else{
                cnt--;
            }
        }
        cout << endl;
    }
    return 0;
}