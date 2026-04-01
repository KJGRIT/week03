#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    string input;
    cout << "덧셈식 입력: ";
    cin >> input;

    int total = 0;       // 합계
    int startIndex = 0;  // 각 숫자의 시작 위치

    while (true) {
        // '+' 기호의 위치를 startIndex부터 탐색
        int plusPos = input.find('+', startIndex);

        // 숫자 문자열 추출
        string numStr;
        if (plusPos == string::npos) {
            // 마지막 숫자 ('+' 이후 끝까지)
            numStr = input.substr(startIndex);
        } else {
            // 현재 '+' 위치까지의 문자열
            numStr = input.substr(startIndex, plusPos - startIndex);
        }

        // stoi()로 정수 변환 및 합산
        int num = stoi(numStr);
        cout << num << endl;
        total += num;

        // '+' 가 없으면 종료
        if (plusPos == string::npos) break;

        // 다음 탐색 시작 위치를 '+' 다음 문자로 이동
        startIndex = plusPos + 1;
    }

    cout << "합계를 출력 " << total << endl;

    return 0;
}