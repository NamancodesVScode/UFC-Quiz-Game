
#include <iostream>
#include "MultipleChoiceQuestion.h"

using namespace std;

MultipleChoiceQuestion::MultipleChoiceQuestion(
    string text,
    string option1,
    string option2,
    string option3,
    string option4,
    int answer
) : Question(text) {

    options[0] = option1;
    options[1] = option2;
    options[2] = option3;
    options[3] = option4;

    correctAnswer = answer;
}

void MultipleChoiceQuestion::displayQuestion() const {

    cout << "\n" << questionText << endl;

    for (int i = 0; i < 4; i++) {
        cout << i + 1 << ". "
             << options[i] << endl;
    }
}

bool MultipleChoiceQuestion::checkAnswer(int answer) const {

    return answer == correctAnswer;
}
