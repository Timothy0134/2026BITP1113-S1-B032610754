#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int number1, number2, userAnswer, actualAnswer; // 声明变量
    char choice; // 声明循环控制变量

    do { // 开始循环
        // 初始化随机数生成器
        srand(time(0));

        // 在 1 到 10 之间生成随机数
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;

        // 显示问题并读取用户答案
        cout << "What is the answer of " << number1 << " X " << number2 << "?: ";
        cin >> userAnswer;

        // 计算正确答案
        actualAnswer = number1 * number2;

        // 比对答案
        if (userAnswer == actualAnswer) {
            cout << "Congratulation\n";
        }
        else {
            cout << "The correct answer is " << actualAnswer << "\n";
        }

        // 询问用户是否继续
        cout << "Do you want to continue? (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y'); // 当用户选择 'Y' 时重复

    return 0;
}