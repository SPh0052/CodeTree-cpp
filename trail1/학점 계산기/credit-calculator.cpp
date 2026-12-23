#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;
    double arr[5];
    double sum_val=0;

    for(int i=0; i<N; i++){
        cin >> arr[i];
        sum_val += arr[i];
    }

    double avg_val = sum_val/N;

    cout.precision(1);
    cout << fixed << avg_val << endl;

    if(avg_val >=4.0){
        cout << "Perfect";
    }
    else if(avg_val>=3.0){
        cout << "Good";
    }
    else{
        cout << "Poor";
    }

    return 0;
}