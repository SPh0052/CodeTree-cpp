#include <iostream>
using namespace std;

int main() {
    int arr[10], sum_val=0, cnt=0;
    
    for(int i=0; i<10; i++){
        cin >> arr[i];
        if(arr[i]==0){
            break;
        }
        sum_val += arr[i];
        cnt+=1;
    }
    double avg_val = double(sum_val)/cnt;
    cout.precision(1);

    cout << sum_val << " " << fixed << avg_val;
    return 0;
}