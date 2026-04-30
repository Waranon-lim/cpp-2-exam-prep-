// Ex3 note: ถ้าลบ header guards ใน Calculator.h ออก
// แล้ว #include "Calculator.h" 2 ครั้ง คอมไพเลอร์จะฟ้องว่า:
// >>> error: redefinition of 'int add(int, int)' <
// (paste error จริงที่เจอตอน compile ตรงนี้)

#include <iostream>
#include "Calculator.h"
using namespace std; 

#define PI 3.14159
#define MAX_RADIUS 100

int main() {

    double r;
    cout << "Enter radius: ";
    cin >> r;
    if (r > MAX_RADIUS) {
        cout << "Too big!" << endl;
    } else {
        cout << "Area = " << PI * r * r << endl;
    }

    cout << "5 + 3 = "  << add(5, 3)      << endl;
    cout << "10 - 4 = " << subtract(10,4) << endl;
    cout << "6 * 7 = "  << multiply(6, 7) << endl;
    cout << "20 / 4 = " << divide(20, 4)  << endl;
    cout << "20 / 0 = " << divide(20, 0)  << endl;  

    return 0;
}