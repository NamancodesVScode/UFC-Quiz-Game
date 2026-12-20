
# UFC Quiz Game

## 1. Project Description

UFC Quiz Game is a console-based application
developed using C++ and Object-Oriented Programming.

The application contains 10 multiple-choice
questions about famous UFC fighters, including
Ilia Topuria, Merab Dvalishvili, Islam Makhachev,
Jon Jones, Alex Pereira, Arman Tsarukyan,
Khabib Nurmagomedov and Conor McGregor.

The player answers questions and receives a
final score based on correct answers.

## 2. Project Features

- 10 UFC-related questions
- Four options for each question
- Automatic answer checking
- Score calculation
- Performance messages
- Input validation
- Main menu
- Play again functionality
- Safe exit option

## 3. Object-Oriented Concepts

### Encapsulation
Private variables protect question options
and correct answers.

### Inheritance
MultipleChoiceQuestion inherits from Question.

### Polymorphism
Virtual functions are overridden to display
questions and check answers.

### Abstraction
The Question class defines the common
functions required by a question.

## 4. Technologies Used

- C++
- Visual Studio Code
- GCC Compiler
- Git
- GitHub

## 5. Project Structure

UFC-Quiz-Game/
    include/
        Question.h
        MultipleChoiceQuestion.h
        QuizGame.h
    src/
        Question.cpp
        MultipleChoiceQuestion.cpp
        QuizGame.cpp
        main.cpp
    tests/
        test_cases.md
    README.md
    .gitignore

## 6. How to Compile

Open the project folder in the terminal.

Run:

g++ -std=c++11 -Wall -Wextra -Iinclude src/main.cpp src/Question.cpp src/MultipleChoiceQuestion.cpp src/QuizGame.cpp -o UFCQuiz

## 7. How to Run

Windows:

UFCQuiz.exe

Linux:

./UFCQuiz

## 8. How to Play

1. Start the application.
2. Select Start Quiz.
3. Read each UFC question.
4. Enter an answer from 1 to 4.
5. View the final score.
6. Play again or select Exit.

## 9. Developer

Developed as an individual C++ OOP
practical project.
