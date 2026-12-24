#include <iostream>
using namespace std;

int main() {
    //int arr[10]; 은 초기화하는 게 아니다.
    int arr[10]={};

    for(int i=0; i<10; i++){
        cin >> arr[i];

        if(arr[i]==0){
            break;
        }
    }

    for(int i=9; i>=0; i--){
        if(arr[i]==0){
            continue;
        }
        cout << arr[i] << " ";
    }

    return 0;
}