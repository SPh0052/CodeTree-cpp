#include <iostream>
using namespace std;

int main() {
    int N, cnt=1;
    cin >> N;

    for(int i=1; i<=2*N-1; i++){
        //공백 출력
        for(int j=1; j<=N-i; j++){
            cout << "  ";
        }

        //"*"출력
        for(int k=1; k<=cnt; k++){
            cout << "@ ";
        }

        if(i<3){
            cnt++;
        }
        else{
            cnt--;
        }

        cout << endl;
    }
    return 0;
}