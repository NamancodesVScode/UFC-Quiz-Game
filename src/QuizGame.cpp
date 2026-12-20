
#include <iostream>
#include <limits>
#include "QuizGame.h"

using namespace std;

// Constructor
QuizGame::QuizGame() {
    score = 0;
    loadQuestions();
}

// Load UFC questions
void QuizGame::loadQuestions() {

    questions.push_back(MultipleChoiceQuestion(
        "Who did Ilia Topuria defeat at UFC 298?",
        "Max Holloway",
        "Alexander Volkanovski",
        "Charles Oliveira",
        "Dustin Poirier", 2
    ));

    questions.push_back(MultipleChoiceQuestion(
        "Which country does Merab Dvalishvili represent?",
        "Russia",
        "Georgia",
        "Brazil",
        "USA", 2
    ));

    questions.push_back(MultipleChoiceQuestion(
        "Who did Islam Makhachev defeat to win the lightweight title?",
        "Charles Oliveira",
        "Justin Gaethje",
        "Dustin Poirier",
        "Tony Ferguson", 1
    ));

    questions.push_back(MultipleChoiceQuestion(
        "Who did Jon Jones defeat in his heavyweight debut?",
        "Stipe Miocic",
        "Francis Ngannou",
        "Ciryl Gane",
        "Daniel Cormier", 3
    ));

    questions.push_back(MultipleChoiceQuestion(
        "Who did Alex Pereira defeat at UFC 295?",
        "Alexander Volkanovski",
        "Jiri Prochazka",
        "Jan Blachowicz",
        "Magomed Ankalaev", 2
    ));

    questions.push_back(MultipleChoiceQuestion(
        "What is Arman Tsarukyan's nickname?",
        "The Eagle",
        "Ahalkalakets",
        "The Machine",
        "The Great", 2
    ));

    questions.push_back(MultipleChoiceQuestion(
        "What was Khabib Nurmagomedov's MMA record?",
        "25-0",
        "30-0",
        "29-0",
        "28-1", 3
    ));

    questions.push_back(MultipleChoiceQuestion(
        "Who did Conor McGregor defeat to become lightweight champion?",
        "Jose Aldo",
        "Eddie Alvarez",
        "Nate Diaz",
        "Khabib", 2
    ));

    questions.push_back(MultipleChoiceQuestion(
        "What is Ilia Topuria's nickname?",
        "El Matador",
        "The Eagle",
        "The Notorious",
        "Poatan", 1
    ));

    questions.push_back(MultipleChoiceQuestion(
        "Which fighter is known as The Notorious?",
        "Jon Jones",
        "Islam Makhachev",
        "Conor McGregor",
        "Khabib", 3
    ));
}

// Input validation
int QuizGame::getNumber(int minimum, int maximum) {

    int number;

    while (true) {

        cin >> number;

        if (cin.fail()) {

            cin.clear();

            cin.ignore(
                numeric_limits<streamsize>::max(), '\n'
            );

            cout << "Invalid input! Enter a number: ";
        }

        else {

            cin.ignore(
                numeric_limits<streamsize>::max(), '\n'
            );

            if (number >= minimum && number <= maximum) {
                return number;
            }

            cout << "Please enter a number between "
                 << minimum << " and " << maximum << ": ";
        }
    }
}

// Play the quiz
void QuizGame::playQuiz() {

    score = 0;

    cout << "\n========== UFC QUIZ ==========" << endl;

    for (int i = 0; i < questions.size(); i++) {

        // Polymorphism
        Question& currentQuestion = questions[i];

        currentQuestion.displayQuestion();

        cout << "Enter your answer (1-4): ";

        int answer = getNumber(1, 4);

        if (currentQuestion.checkAnswer(answer)) {

            cout << "Correct Answer!" << endl;

            score++;
        }

        else {
            cout << "Wrong Answer!" << endl;
        }
    }

    cout << "\n========== FINAL RESULT ==========" << endl;

    cout << "Your Score: " << score
         << "/" << questions.size() << endl;

    if (score >= 8) {
        cout << "Excellent! You are a UFC Expert!" << endl;
    }

    else if (score >= 5) {
        cout << "Good Job! You know UFC!" << endl;
    }

    else {
        cout << "Keep watching UFC and try again!" << endl;
    }
}

// Main menu
void QuizGame::start() {

    int choice;

    while (true) {

        cout << "\n============================" << endl;
        cout << "       UFC QUIZ GAME" << endl;
        cout << "============================" << endl;

        cout << "1. Start Quiz" << endl;
        cout << "2. Exit" << endl;

        cout << "Enter your choice: ";

        choice = getNumber(1, 2);

        if (choice == 1) {
            playQuiz();
        }

        else {
            cout << "\nThank you for playing UFC Quiz Game!" << endl;
            break;
        }
    }
}
