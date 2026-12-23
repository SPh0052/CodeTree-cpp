#include <iostream>
using namespace std;

int main() {
    int arr[10], sum_val=0;
    double avg_val=0;

    for(int i=0; i<10; i++){
        cin >> arr[i];

        if(arr[i]>=250){
            break;
        }
        sum_val+= arr[i];
        // 250이상 이면 계산없이 바로 나가니까
        // 항상 i일 때의 그 arr[i] 정수까지 계산해놓을 것.
        // avg를 계산했다는 건 일단 250이하 정수라는 거니깐.
        avg_val = sum_val/double(i+1);
    }

    //sum_val은 int형이므로 precision(1)의 영향을 받지 않는다!!

    cout.precision(1);
    //멤버함수 : 특정 객체에 소속되어 있는 함수
    // precision() : cout 객체가 가지고 있는 멤버 함수
    cout << sum_val << " " << fixed << avg_val;
    return 0;
}