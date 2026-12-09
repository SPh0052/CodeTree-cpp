#include <iostream>
using namespace std;

int main() {
    int A, B;
    cin >> A >> B;

    for(int i=1; i<=9; i++){
        for(int j=B; j>=A; j--){
            if(j%2==0){
                cout << j << " * " << i << " = " << i*j;
                if(j!=A && j!= A-1){
                cout << " / ";
                }
            }

        }
        cout << endl;
    }
    return 0;
}