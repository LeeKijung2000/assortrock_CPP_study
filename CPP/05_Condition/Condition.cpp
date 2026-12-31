
#include <iostream>
using namespace std;

int main()
{
    int money;
    int menu;
    int count;
    int total;

    // 용돈 입력
    cout << "용돈을 입력해주세요 : ";
    cin >> money;
    if (money <= 0)
    {
        cout << "올바른 용돈을 입력해주세요" << endl;
        return 0;
    }

    // 메뉴판 출력
    cout << "==========메가커피==========" << endl;
    cout << "----------메 뉴 판----------" << endl;
    cout << "1. 아메리카노      :      5000원" << endl;
    cout << "2. 카페라떼        :      5000원" << endl;
    cout << "3. 카라멜마끼야또  :      5000원" << endl;
    cout << "4. 카푸치노        :      5000원" << endl;
    cout << "5. 과일주스        :      5000원" << endl;
    cout << "---------------------------" << endl;

    // 메뉴 선택
    cout << "주문 메뉴 : ";
    cin >> menu;

    if (menu < 1 || menu > 5)
    {
        cout << "올바른 메뉴를 입력해주세요" << endl;
        return 0;
    }

    // 잔 개수 입력
    cout << "몇 잔을 구매하시겠습니까? : ";
    cin >> count;

    if (count <= 0)
    {
        cout << "올바른 잔의 개수를 입력해주세요" << endl;
        return 0;
    }

    // 총 금액 계산
    total = 5000 * count;
    cout << "총 금액 : " << total << "원" << endl;

    // 용돈 확인
    if (money < total)
    {
        cout << "잔액이 부족합니다." << endl;
    }
    else
    {
        cout << "커피를 주문 완료 하였습니다." << endl;
        cout << "남은 용돈 : " << money - total << "원" << endl;
    }
    return 0;
}
