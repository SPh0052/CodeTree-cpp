#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    // N 중의 소수 찾기
    for(int i=2; i<=N; i++){
        // i가 소수인지 2~i-1까지의 수 중 i의 약수가 있는지 보자.
        int cnt=0;

        //일단 cnt로 해보자. break로도 할 수가 있나?
        for(int j=2; j<i; j++){
            if(i%j==0){
                cnt++;
                break;
            }
            // cout << cnt << " " << i << " "<< endl;

        }
        if(cnt ==0){
            cout <<i << " ";
        } 

    }
    return 0;
}