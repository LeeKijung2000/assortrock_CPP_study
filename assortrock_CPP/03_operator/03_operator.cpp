#include <iostream>
using namespace std;

int main()
{
    cout << "Hello World!\n";

    int val1 = 10;
    int val2 = 3;
    int val3 = 0;
    int result3 = val3++; //후치는 대입할때 변수에 안들어간다

    cout << "[val3++] " << val3 << " : [result3] " << result3 << endl;
    cout << val3 + 1 << endl;;
    cout << result3 << endl;;
}

