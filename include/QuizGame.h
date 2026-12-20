
#ifndef QUIZGAME_H
#define QUIZGAME_H

#include <vector>
#include "MultipleChoiceQuestion.h"

class QuizGame {

private:
    vector<MultipleChoiceQuestion> questions;
    int score;

    void loadQuestions();

    int getNumber(int minimum, int maximum);

    void playQuiz();

public:
    QuizGame();

    void start();
};

#endif
