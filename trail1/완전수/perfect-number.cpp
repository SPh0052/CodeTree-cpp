#include <iostream>
using namespace std;

int main() {
    int start, end, cnt=0;
    cin >> start >> end;

    for(int i=start; i<=end; i++){
        //일단 i의 약수를 찾고,
        int sum_j = 0;
        for(int j=1; j<i; j++){
            if(i%j==0){
                //이 약수의 합을 구하고,
                sum_j += j;
            }
        }
        // cout << sum_j<< endl;
        //이 약수의 합=i인지 확인
        //맞다면, cnt++;
        if(sum_j == i){
            cnt++;
        }
    }

    cout << cnt;
    return 0;
}