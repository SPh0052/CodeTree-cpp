#include <iostream>
using namespace std;

int main() {
    int arr[10];

    for(int i=0; i<10; i++){
        cin >> arr[i];
    }

    //번째-1=인덱스
    //번째 = 인덱스+1
    //cout이 인덱스의 합을 쓰므로, '번째-1'식을 쓴다.
    // 번째를 인덱스로 바꾼다.
    cout << arr[3-1] + arr[5-1] + arr[10-1];
    return 0;
}