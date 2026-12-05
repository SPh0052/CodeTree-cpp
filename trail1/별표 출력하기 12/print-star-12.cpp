#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    for(int i=1; i<=N; i++){

        for(int j=1; j<=N; j++){



            //ㅋㅋㅋ`i=1` 이랑 'i==1`잘 살필 것! 값 비교 연산자 조건문일 때 주의!
            if(i==1 && j%2==1){
                cout << "* ";
            }
            else if(j%2==0 && i<=j){
                cout << "* ";
            }

            //만약 공백으로 안 채우면 어떻게 됨?
            //에러 날라나
            else{
                cout << "  ";
            }
        }
        cout << endl;
    }
    return 0;
}