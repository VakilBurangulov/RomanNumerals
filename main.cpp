#include <iostream>

using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    string romanNum = "";

    if (num / 1000 > 0) {
        int n = num / 1000;
        for (int i = 0; i < n; i++) {
            romanNum += "M";
        }
        num -= n*1000;
    }

    if (num / 500 > 0) {
        int n = num / 500;
        for (int i = 0; i < n; i++) {
            romanNum += "D";
        }
        num -= n*500;
    }

    if (num / 100 > 0) {
        int n = num / 100;
        if (n == 4) {
            romanNum += "CD";
        } else {
            for (int i = 0; i < n; i++) {
                romanNum += "C";
            }
        }
        num -= n*100;
    }

    if (num / 50 > 0) {
        int n = num / 50;
        for (int i = 0; i < n; i++) {
            romanNum += "L";
        }
        num -= n*50;
    }

    if (num / 10 > 0) {
        int n = num / 10;
        if (n == 4) {
            romanNum += "XL";
        } else {
            for (int i = 0; i < n; i++) {
                romanNum += "X";
            }
        }
        num -= n*10;
    }

    if (num == 9) {
        romanNum += "IX";
        num -= 9;
    }

    if (num / 5 > 0) {
        int n = num / 5;
        for (int i = 0; i < n; i++) {
            romanNum += "V";
        }
        num -= n*5;
    }

    if (num / 1 > 0) {
        int n = num / 1;
        if (n == 4) {
            romanNum += "IV";
        } else {
            for (int i = 0; i < n; i++) {
                romanNum += "I";
            }
        }
        num -= n*1;
    }

    cout << romanNum;
}