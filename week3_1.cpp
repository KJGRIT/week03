#include <iostream>
using namespace std;

// Circle 클래스 정의
class Circle {
    int radius; // 반지름

public:
    Circle() { radius = 1; } // 기본 생성자
    void setRadius(int r) { radius = r; } // 반지름 설정
    int getRadius() { return radius; } // 반지름 반환
    double getArea() { return 3.14 * radius * radius; } // 면적 계산
};

int main() {
    
    int n;
    cout << "원의 개수: ";
    cin >> n;

    // 1. Circle 객체 배열을 동적으로 생성 (new Circle[n])
    Circle* pArray = new Circle[n];

    // 포인터 p를 사용하여 배열 순회하며 반지름 입력받음
    Circle* q = pArray; 
    for (int i = 0; i < n; i++) {
        int r;
        cout << "원" << i + 1 << "의 반지름: ";
        cin >> r;
        q->setRadius(r); // 포인터 산술을 사용하여 반지름 설정
        q++; // 포인터 산술 (p++)
    }

    cout << "\n[면적 100~500 필터 결과]\n";

    int count = 0;
    Circle* p = pArray; // 출력 및 필터링용 포인터

    // 2. 포인터 산술(p++, p->getArea())을 사용하여 배열 순회 (인덱스 접근 pArr[i] 대신)
    for (int i = 0; i < n; i++) {
        double area = p->getArea(); // p->getArea() 사용
        if (area >= 100 && area <= 500) {
            cout << "원" << i + 1 << ": 반지름=" << p->getRadius() << ", 면적=" << area << endl;
            count++;
        }
        p++; // 포인터 산술 (p++)
    }

    cout << "조건을 만족하는 원: " << count << "개" << endl;

    // 3. 사용 후 delete [] 로 메모리 반환 (delete [] pArray)
    delete[] pArray;

    return 0;
}