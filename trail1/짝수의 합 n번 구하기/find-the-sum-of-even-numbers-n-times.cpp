#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    for(int i=1; i<=N; i++){
        int a, b, sum_even=0;
        cin >> a >> b;

        for(int j=a; j<=b; j++){
            if(j%2==0){
                sum_even += j;
            }
        }
        cout << sum_even<< endl;
    }
    return 0;
}