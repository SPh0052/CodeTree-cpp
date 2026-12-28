#include <iostream>
using namespace std;

int main() {
    int arr[10];

    for(int i=0; i<10; i++){
        cin >> arr[i];
    }

    cout << arr[3-1] + arr[5-1] + arr[10-1];
    return 0;
}