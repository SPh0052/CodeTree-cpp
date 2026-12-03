#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    //위 대칭 먼저 작성 후, 아래 대칭 추가
    for(int i=1; i<=N; i++){
        //공백 출력
        //아 공백을 2칸으로 해서 j 조건식을 간단하게 만들 수 있었겠구나.
        //그렇게 하면 j<=i-1이네.
        for(int j=1; j<=2*(i-1); j++){
            cout << " ";
        }

        //"* " 출력
        for(int k=1; k<=(2*N-1)-2*(i-1); k++){
            cout << "* ";
        }

        cout << endl;


    }

    //아래 대칭 추가
    for(int i=N-1; i>=1; i--){
    //공백 출력
    for(int j=1; j<=2*(i-1); j++){
        cout << " ";
    }

    //"* " 출력
    for(int k=1; k<=(2*N-1)-2*(i-1); k++){
        cout << "* ";
    }

    cout << endl;


    }
    return 0;
}