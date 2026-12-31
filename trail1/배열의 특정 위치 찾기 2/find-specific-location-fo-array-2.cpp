#include <iostream>
using namespace std;

int main() {
    int arr[10], sum_even=0, sum_odd=0;

    for(int i=0; i<10; i++){
        cin >> arr[i];

        //번째를 인덱스로 바꾸자.

        if((i+1)%2 ==0){
            //sum_even : 짝수 '번째' 합
            sum_even += arr[i];
        }

        else{
            //sum_even : 짝수 '번째' 합
            sum_odd += arr[i];
        }

    }

    if(sum_even>=sum_odd){
        cout << sum_even - sum_odd;
    }
    
    else{
        cout << sum_odd - sum_even;
    }
    
    return 0;
}