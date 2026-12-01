#include <iostream>
using namespace std;

int main() {
    int N, cnt=1;
    cin >> N;

    for(int i=1; i<=2*N-1; i++){
        for(int j=1; j<=cnt; j++){
            cout << "*";
        }
        cout << endl << endl;
        if(i<N){
            cnt++;
        }

        else{
            cnt--;
        }
    }




    return 0;
}