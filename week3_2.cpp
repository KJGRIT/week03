#include <iostream>
#include <string>
#include <windows.h> // 한글 깨짐 방지를 위한 헤더
using namespace std;

class Student {
    string name;
    int age;
    double score;

public:
    // 각 setter에서 매개변수와 멤버 변수 이름을 동일하게 설정하고 this->로 구분
    Student* setName(string name) {
        this->name = name;
        return this; // 메서드 체이닝(연쇄 호출)을 위해 자기 자신의 주소 반환
    }

    Student* setAge(int age) {
        this->age = age;
        return this;
    }

    Student* setScore(double score) {
        this->score = score;
        return this;
    }

    // 학생 정보 출력
    void print() {
        cout << "이름: " << name << ", 나이: " << age << ", 성적: " << score << endl;
    }
};

int main() {
    // 윈도우 터미널에서 한글 깨짐 방지 (UTF-8)
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    // 정적 객체 체이닝
    Student s;
    s.setName("Kim")->setAge(20)->setScore(95.5);
    s.print();

    // 동적 객체 체이닝
    Student *ps = new Student;
    ps->setName("Lee")->setAge(22)->setScore(88.0);
    ps->print();
    delete ps;

    return 0;
}