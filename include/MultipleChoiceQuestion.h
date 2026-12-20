
#ifndef MULTIPLECHOICEQUESTION_H
#define MULTIPLECHOICEQUESTION_H

#include "Question.h"

class MultipleChoiceQuestion : public Question {

private:
    string options[4];
    int correctAnswer;

public:
    MultipleChoiceQuestion(
        string text,
        string option1,
        string option2,
        string option3,
        string option4,
        int answer
    );

    void displayQuestion() const override;

    bool checkAnswer(int answer) const override;
};

#endif
