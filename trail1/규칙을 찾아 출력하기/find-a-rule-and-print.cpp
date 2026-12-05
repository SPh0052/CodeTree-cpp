#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    for(int i=1; i<=N; i++){
        for(int j=1; j<=N; j++){
            //조건문을 만들려면 행렬(i,j)가 마련되어 있어야 한다.
            if(i>=2 && j>=i && j<=N-1){
                cout << "  ";
            }

            else{
                cout << "* ";
            }
            
        }
        cout << endl;
    }
    return 0;
}