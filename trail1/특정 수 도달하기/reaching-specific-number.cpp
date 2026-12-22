#include <iostream>
using namespace std;

int main() {
    int arr[10], sum_val=0;
    double avg_val=0;

    for(int i=0; i<10; i++){
        cin >> arr[i];

        if(arr[i]>=250){
            for(int j=0; j<i; j++){
                sum_val+=arr[j];
            }
            avg_val = sum_val/double(i);
            break;
        }

    }
    cout <<sum_val << " ";
    cout << fixed;
    cout.precision(1);
    cout << avg_val;
    return 0;
}