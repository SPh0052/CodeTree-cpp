#include <iostream>
using namespace std;

int main() {
    int arr[10], sum_even=0, sum_val=0;
    

    for(int i=0; i<10; i++){
        //인덱스를 번째에 대입한다.
        //인덱스를 번째로 바꾼다.
        // 짝수, 3의 배수 판별은 번째로 해야하므로.
        cin >> arr[i];
        if((i+1)%2==0){
            sum_even += arr[i];
        }

        if((i+1)%3==0){
            sum_val += arr[i];
        }
    }
    double avg_val = double(sum_val)/3;

    cout << sum_even<< " ";
    cout.precision(1);
    cout << fixed << avg_val;

    //i번째 = [i-1] 인덱스
    //짝수(i)번째 = [i-1] = 따라서, 인덱스는 홀수
    return 0;
}