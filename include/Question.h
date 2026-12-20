
#ifndef QUESTION_H
#define QUESTION_H

#include <string>
using namespace std;

class Question {
protected:
    string questionText;

public:
    Question(string text);

    virtual void displayQuestion() const = 0;

    virtual bool checkAnswer(int answer) const = 0;

    virtual ~Question();
};

#endif
