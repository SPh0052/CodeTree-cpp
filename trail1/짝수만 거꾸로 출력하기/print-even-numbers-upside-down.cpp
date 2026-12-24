#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;
    //int arr[N]; 이러한 형식으로 arr을 정의할 수 없다.
    //N의 최댓값이 100이므로, 칸을 100개 만들어준다.
    int arr[100];

    for(int i=0; i<N; i++){
        cin >> arr[i];
    }

    for(int i=N-1; i>=0; i--){
        if(arr[i]%2==0){
            cout << arr[i] << " ";
        }
    }

    return 0;
}