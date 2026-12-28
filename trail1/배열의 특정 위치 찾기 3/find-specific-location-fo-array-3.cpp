#include <iostream>
using namespace std;

int main() {
    int arr[100];

    for(int i=0; i<100; i++){
        cin >> arr[i];

        if(arr[i]==0){
            cout << arr[i-1] + arr[i-2] + arr[i-3];
            //입력에 0 이후로는 입력값이 없으므로 break가 없으면 에러가 난다.
            break;
        }
    }
    return 0;
}