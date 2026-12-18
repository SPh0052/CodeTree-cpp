#include <iostream>
using namespace std;

int main() {
    int N;
    double a, b;
    //a부터 b까지 곱한다는 것은 일반적으로 연속된 정수의 곱을 의미함.
    // 곱셈 결과가 int 범위를 초과하지 않는다고 설명함.
    // 실제 코딩 테스트에서도 조건이 모호하다면 무조건 더 큰 자료형을
    // 선택하기보다는 문제의 연산 방식과 출제 의도를 종합적으로 판단해서
    //자료형을 결정할 거야.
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