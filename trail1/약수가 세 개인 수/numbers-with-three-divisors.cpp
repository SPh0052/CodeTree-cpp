#include <iostream>
using namespace std;

int main() {
    int start, end, cnt_3=0;
    cin >> start >> end;

    for(int i=start; i<=end; i++){
        int cnt_j=0;
        for(int j=1; j<=i; j++){
            if(i%j==0){
                cnt_j++;
            }
        }
        if(cnt_j ==3){
            cnt_3 ++;
        }
    }
    cout << cnt_3;
    return 0;
}