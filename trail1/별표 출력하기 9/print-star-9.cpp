#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    for(int i=1; i<=N; i++){
        //원래 맨 끝 열의 인덱스가 N+(i-1) 이었으니까, <- 중간 인덱스 + 옆에 붙어있는 별 더하기
        //그런데 이게 어차피 공백까지 다 출력해야하니까 맨 끝 행의 열은, 그러니까 N행의 열은
        //(2N-1) + 2*(i-1) 이므로 (중심 인덱스: 2N-1, 곁다리 별은 공백 때문에 인덱스를 2배 곱해줘야함)
        //4N-3

        //방법1 : 2N-2i+1 ~~ 2N+2i-3 사이의 인덱스에서 홀수인것은 "*" 출력하기
    
        for(int j=1; j<=4*N-3; j++){
            if(j>=2*N-2*i+1 && j<=2*N+2*i-3 && j%2==1){
                cout << "*";
            }
            else{
                cout << " ";
            }
        }
        cout << endl;
    }
    return 0;
}