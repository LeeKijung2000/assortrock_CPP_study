#include <iostream>
using namespace std;

int main()
{
    cout << "숫자 2개를 입력해주세요\n";

    cout << "number1은 : ";

    int number1 = 0;
    cin >> number1;
    
    cout << "number2은 : ";

    int number2 = 0;
    cin >> number2;

    cout << "덧셈 : " << number1 + number2 << endl;
    cout << "뺄셈 : " << number1 - number2 << endl;
    cout << "곱셈 : " << number1 * number2 << endl;

    if (number2 == 0) {
        cout << "나눗셈 : 0으로 나눌수 없습니다" << endl;
    }
    else {
        cout << "나눗셈 : " << number1 / number2 << endl;
    }

}

