#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    //홀수행은 +1씩 늘어나고,
    //짝수행은 -1씩 줄어듦.

    for(int i=1; i<=2*N; i++){
        if(i%2==1){
            for(int j=1; j<=(i+1)/2; j++){
                cout << "* ";
            }
        }
        else{
            for(int j=1; j<=N-i/2+1; j++){
                cout << "* ";
            }
        }
        cout << endl;
    }
    return 0;
}