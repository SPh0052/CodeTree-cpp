#include <iostream>
using namespace std;

int main() {
    double arr[8];
    double sum_val=0;

    for(int i=0; i<8; i++){
        cin >> arr[i];
        sum_val += arr[i];
    }

    double avg_val =sum_val/8;

    cout.precision(1);

    cout << fixed << avg_val;
    return 0;
}