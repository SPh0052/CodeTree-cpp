#include <iostream>
using namespace std;

int main() {
    int M;
    cin >> M;

    //이 연산을 M번 반복해.
    for(int i=1; i<=M; i++){
        int N, cnt=0;
        cin >> N;
        int num = N;
        //for문으로 바꿔보기
        for(int num=N; num>1;){
            if(num%2==0){
                num/=2;
            }
            else{
                num=num*3+1;
            }
            cnt++;
        }
        cout << cnt << endl;
        
    }
    return 0;
}