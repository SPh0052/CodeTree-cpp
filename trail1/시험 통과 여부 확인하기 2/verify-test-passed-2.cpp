#include <iostream>
using namespace std;

int main() {
    int N, cnt=0;
    cin >> N;
    double arr[4];

    for(int i=0; i<N; i++){
        double sum_val=0;
        for(int j=0; j<4; j++){
            cin >> arr[j];
            sum_val +=arr[j];
        }
        
        if(sum_val/4 >=60){
            cout << "pass" << endl;
            cnt++;

        }

        else{
            cout << "fail" << endl;
        }

    }
    cout << cnt;
    return 0;
}