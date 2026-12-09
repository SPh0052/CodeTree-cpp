#include <iostream>
using namespace std;

int main() {
    int N, cnt=0;
    cin >> N;

    for(int i=1; i<=N; i++){
        for(int j=1; j<=N; j++){
            if(i%2==1){
                cnt++;
                cout << cnt << " ";
            }
            else{
                cnt+=2;
                cout << cnt << " ";
            }
        }
        cout << endl;
    }
    return 0;
}