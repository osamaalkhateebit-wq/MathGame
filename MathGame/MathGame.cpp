#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

enum enOperation { Add = 1, Sub = 2, Mull = 3, Div = 4, MixOp = 5 };
enum enLevel { Easy = 1, Medium = 2, Hard = 3, MixLevel = 4 };

int ReadPositiveQuestion(string message) {
    int number = 0;
    do {
        cout << message;
        cin >> number;
    } while (number <= 0);
    return number;
}

enLevel ChoiceLevel() {
    short input = 0;
    do {
        cout << "Select Level -> Easy=[1], Medium=[2], Hard=[3], Mix=[4]: ";
        cin >> input;
    } while (input < 1 || input > 4);
    return (enLevel)input;
}

enOperation ChoiceOperation() {
    short input = 0;
    do {
        cout << "Select Operation -> Add=[1], Sub=[2], Mull=[3], Div=[4], Mix=[5]: ";
        cin >> input;
    } while (input < 1 || input > 5);
    return (enOperation)input;
}

int getRandomNum(int from, int to) {
    return rand() % (to - from + 1) + from;
}

enOperation GetOperationForQuestion(enOperation opChoice) {
    if (opChoice == enOperation::MixOp) {
        return (enOperation)getRandomNum(1, 4);
    }
    return opChoice;
}

void GetNumbersByLevel(enLevel levelChoice, int& n1, int& n2) {
    enLevel currentLevel = levelChoice;

    if (currentLevel == enLevel::MixLevel) {
        currentLevel = (enLevel)getRandomNum(1, 3);
    }

    switch (currentLevel) {
    case enLevel::Easy:
        n1 = getRandomNum(1, 10);
        n2 = getRandomNum(1, 10);
        break;
    case enLevel::Medium:
        n1 = getRandomNum(10, 50);
        n2 = getRandomNum(10, 50);
        break;
    case enLevel::Hard:
        n1 = getRandomNum(50, 100);
        n2 = getRandomNum(50, 100);
        break;
    }
}

char GetOpSymbol(enOperation op) {
    switch (op) {
    case enOperation::Add: return '+';
    case enOperation::Sub: return '-';
    case enOperation::Mull: return '*';
    case enOperation::Div: return '/';
    default: return '+';
    }
}

int SimpleCalculator(int n1, int n2, enOperation op) {
    switch (op) {
    case enOperation::Add: return n1 + n2;
    case enOperation::Sub: return n1 - n2;
    case enOperation::Mull: return n1 * n2;
    case enOperation::Div: return (n2 != 0) ? (n1 / n2) : 0;
    default: return 0;
    }
}

void StartGame() {
    char playAgain = 'y';

    do {
        // إعادة اللون الافتراضي للشاشة عند بدء كل دورة
        system("color 0F");

        int numberOfQuestions = ReadPositiveQuestion("How many questions do you want? ");
        enLevel userLevel = ChoiceLevel();
        enOperation userOp = ChoiceOperation();
        int countRight = 0, countWrong = 0;

        cout << "\n----------------------------------------\n";

        for (int i = 0; i < numberOfQuestions; i++) {
            int n1 = 0, n2 = 0;
            GetNumbersByLevel(userLevel, n1, n2);
            enOperation actualOp = GetOperationForQuestion(userOp);

            int correctAnswer = SimpleCalculator(n1, n2, actualOp);

            cout << "\nQuestion [" << i + 1 << "/" << numberOfQuestions << "]\n";
            cout << n1 << " " << GetOpSymbol(actualOp) << " " << n2 << " = ";

            int userAnswer = 0;
            cin >> userAnswer;

            if (userAnswer == correctAnswer) {
                system("color 2F"); // خلفية خضراء للإجابة الصحيحة
                cout << "Right Answer! :-)\n";
                countRight++;
            }
            else {
                system("color 4F"); // خلفية حمراء للإجابة الخاطئة
                cout << "\aWrong Answer! :-(\n";
                cout << "The correct answer is: " << correctAnswer << "\n";
                countWrong++;
            }
        }

        cout << "\n----------------------------------------\n";
        cout << "Right Answers : " << countRight << endl;
        cout << "Wrong Answers : " << countWrong << endl;

        if (countRight >= countWrong) {
            cout << "Final Result  : PASS :-)\n";
        }
        else {
            cout << "Final Result  : FAIL :-(\n";
        }

        cout << "----------------------------------------\n";
        cout << "Do you want to play again? [Y/N]: ";
        cin >> playAgain;
        system("color 0F"); // إعادة اللون للطبيعي عند الخروج
        system("cls");
    } while (playAgain == 'y' || playAgain == 'Y');
}

int main() {
    srand((unsigned)time(NULL));

    StartGame();

    
    cout << "\nQuiz Completed Successfully!" << endl;

    return 0;
}