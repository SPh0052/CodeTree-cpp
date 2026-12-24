#include <iostream>
using namespace std;

int main() {
    int arr[10], sum_val=0, cnt=0;

    for(int i=0; i<10; i++){
        cin >> arr[i];
        if(arr[i]==0){
            break;
        }
        else if(arr[i]%2==0){
            sum_val += arr[i];
            cnt++;
        }
    }

    cout << cnt << " " << sum_val;
    return 0;
}