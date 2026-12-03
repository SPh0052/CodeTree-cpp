#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    //위 대칭 먼저 작성 후, 아래 대칭 추가
    for(int i=1; i<=N; i++){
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