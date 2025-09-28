#include <iostream>
#include <cmath>
using namespace std;
#define task_1

#ifdef task_1
int main() {
    int num;
    cin >> num;

    if (num > 0) {
        num += 1;
    }else if (num < 0) {
        num -= 2;
    }else {
        num = 10;
    }
    cout << num << endl;
    return 0;
}
#endif

#ifdef task_2
int main() {
    int a, b, c,;
    cin >> a >> b >> c;

    int positive = 0, nagative = 0;

    if (a > 0) positive ++;
    else if (a < 0) negative++;

    if (b > 0) positive++;
    else if (b < 0) negative++;

    if (c > 0) positive++;
    else if (c < 0) negative++;

    cout << positive << " " << negative << endl;
    return 0;
}
#endif

#ifdef task_3
int main() {
    int a, b;
    cin >> a >> b;

    if (a > b) {
        cout << a << endl;
    }else {
        cout << b << endl;
    }
    return 0;
}
#endif

#ifdef task_4
int main() {
    double A, B;
    cin >> A >> B;

    if (A > B) {
        double temp = A;
        A = B;
        B = temp;
    }
    cout << A << " " << B << endl;
    return 0;
}
#endif

#ifdef task_5
int main() {
    int a, b, c;
    cin >> a >> b >> c;

    if((a >= b && a <= c) || (a <= b && a >= c)) {
        cout << a << endl;
    }else if ((b >= a && b <= c) || (b <= a && b >= c)) {
        cout << b << endl;
    }else {
        cout << c << endl;
    }
    return 0;
}
#endif

#ifdef task_6
int main() {
    double A, B, C;
    cin >> A >> B >> C;

    if (A < B && B < C) {
        A *= 2;
        B *= 2;
        C *= 2;
    }else {
        A = -A;
        B = -B;
        C = -C;
    }
    cout << A << " " << B << " " << C << endl;
    return 0;
}
#endif

#ifdef task_7
int main() {
    double x, y;
    cin >> x >> y;

    if (x > 0 && y > 0) {
        cout << 1 << endl;
    }else if (x < 0 && y > 0) {
        cout << 2 << endl;
    }else if (x < 0 && y < 0) {
        cout << 3 << endl;
    }else if (x > 0 && y < 0) {
        cout << 4 << endl;
    }
    return 0;
}
#endif

#ifdef task_8
int main() {
    double x;
    cin >> x;

    double result;
    if (x > 0) {
        result = 2 * sin(x);
    }else {
        result = 6 - x;
    }

    cout << result << endl;
    return 0;
}
#endif

#ifdef task_9
int main() {
    int x;
    cin >> x;

    int result;
    if (x < -2 || x > 2) {
        result = 2 * x;
    }else {
        result = -3 * x;
    }

    cout << result << endl;
    return 0;
}
#endif

#ifdef task_10
int main() {
    double x;
    cin >> x;

    double result;
    if (x <= 0) {
        result = -x;
    }else if (x < 2) {
        result = x * x;
    }else {
        result = 4;
    }

    cout << result << endl;
    return 0;
}
#endif

#ifdef task_11
int main() {
    double x;
    cin >> x;

    int result;
    if (x < 0) {
    }else {
        int integerPart = static_cast<int>(x);
        if (integerPart % 2 == 0) {
            result = 1;
        }else {
            result = -1;
        }
    }

    cout << result << endl;
}
#endif

#ifdef task_12
int main() {
    int year;
    cin >> year;

    int days;
    if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        days = 366;
    }else {
        days = 365;
    }

    cout << days << endl;
    return 0;
}
#endif

#ifdef task_13
int main() {
    int num;
    cin >> num;

    if (num == 0) {
        cout << "нулевое число" << endl;
    }else if (num > 0) {
        if (num % 2 == 0) {
            cout << "положительное четное число" << endl;
        }else {
            cout << "положительное нечетное число" << endl;
        }
    }else {
        if (num % 2 == 0) {
            cout << "отрицательное четное число" << endl;
        }else {
            cout << "отрицательное нечетное число" << endl;
        }
    }
    return 0;
}
#endif

#ifdef task_15
int main() {
    int day;
    cin >> day;

    switch (day) {
        case 1:
            cout << "понедельник" << endl;
            break;
        case 2:
            cout << "вторник" << endl;
            break;
        case 3:
            cout << "среда" << endl;
            break;
        case 4:
            cout << "четверг" << endl;
            break;
        case 5:
            cout << "пятница" << endl;
            break;
        case 6:
            cout << "суббота" << endl;
            break;
        case 7:
            cout << "воскресенье" << endl;
            break;
        default:
            cout << "число в диапозоне 1-7" << endl;
            break;
    }
    return 0;
}
#endif

#ifdef task_16
int main() {
    int month;
    cin >> month;

    switch (month) {
        case 12:
        case 1:
        case 2:
            cout << "зима" << endl;
            break;
        case 3:
        case 4:
        case 5:
            cout << "весна" << endl;
            break;
        case 6:
        case 7:
        case 8:
            cout << "лето" << endl;
            break;
        case 9:
        case 10:
        case 11:
            cout << "осень" << endl;
            break;
        default:
            cout << "число в диапозоне 1-12" << endl;
            break;
    }
    return 0;
}
#endif