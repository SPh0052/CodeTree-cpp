#include <iostream>
using namespace std;

int main() {
    // 와...똑똑하다.
    // 별 뒤에 있는 공백은 굳이 출력해주지 않아도 된다니.
    int N;
    cin >> N;

    for(int i=1; i<=N; i++){
        for(int k=1; k<=2*(i-1); k++){
                cout << " ";
            }

        for(int j=1; j<=2*(N-i+1)-1; j++){
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}