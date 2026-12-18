#include <iostream>
using namespace std;

int main() {
    int N;
    double a, b;
    cin >> N;
    for(int i=1; i<=N; i++){
        cin >> a >> b;
        double total_multi=1;
        for(int j=a; j<=b; j++){
            total_multi *=j;
        }
        cout << total_multi<< endl;
    }
    return 0;
}