#include <iostream>

int main(){
    bool isTrue = true;
    bool isFalse = false;

    // TASK 1: LOGICAL OPERATORS
    // ||
    std::cout << std::boolalpha;
    std::cout << "true || true: " << (isTrue || isTrue) << std::endl; // true
    std::cout << "false || true: " << (isFalse || isTrue) << std::endl; // true
    std::cout << "true || false: " << (isTrue || isFalse) << std::endl; // true
    std::cout << "false || false: " << (isFalse || isFalse) << std::endl; // false

    std::cout << std::endl;

    // &&
    std::cout << "true && true: " << (isTrue && !isFalse) << std::endl; // true
    std::cout << "false && true: " << (isFalse && isTrue) << std::endl; // false
    std::cout << "true && false: " << (isTrue && isFalse) << std::endl; // false
    std::cout << "false && false: " << (!isTrue && isFalse) << std::endl; // false

    // TASK 2: Use ternary operator to filter numbers by descanding order
    int numberOne{};
    int numberTwo{};
    int numberThree{};

    std::cout << "Please enter integer number one: ";
    std::cin >> numberOne;

    std::cout << "Please enter integer number two: ";
    std::cin >> numberTwo;

    std::cout << "Please enter integer number three: ";
    std::cin >> numberThree;

    std::cout << "The numbers in descending order are: ";
    std::cout << (numberOne >= numberTwo && numberOne >= numberThree ? numberOne 
        : (numberTwo >= numberOne && numberTwo >= numberThree ? numberTwo : numberThree)) << " ";
    std::cout << (numberOne >= numberTwo && numberOne <= numberThree ? numberOne
        : (numberTwo >= numberOne && numberTwo <= numberThree ? numberTwo : numberThree)) << " ";
    std::cout << (numberOne <= numberTwo && numberOne <= numberThree ? numberOne
        : (numberTwo <= numberOne && numberTwo <= numberThree ? numberTwo : numberThree)) << std::endl;
    
    // Task  3*: Horoscope
    char sex{}; // M or F
    std::string zodiacSign{};
    int age{};
    std::cout << "Please enter your sex (M-m or F-f): ";
    std::cin >> sex;
    std::cout << "Please enter your zodiac sign: ";
    std::cin >> zodiacSign;
    std::cout << "Please enter your age: ";
    std::cin >> age;


    // К водным знакам зодиака относятся Рак, Скорпион и Рыбы.
    // К земным знакам зодиака относятся Телец, Дева и Козерог.
    if ((sex == 'M' || sex == 'm') &&
        (zodiacSign == "Cancer" || zodiacSign == "Scorpio" || zodiacSign == "Pisces") &&
        (age < 40)){
            std::cout << "Сегодня очень плодотворный день. Можно добиться того, "
                      << "что прежде \nказалось почти невозможным." << std::endl;
        } else if ((sex == 'F' || sex == 'f') &&
                   (zodiacSign == "Taurus" || zodiacSign == "Virgo" || zodiacSign == "Capricorn") &&
                   (age >= 15 && age < 30)){
                    std::cout << "Сегодняшний вечер подходит для общения с друзьями, проведения \nдомашних "
                              << "праздников и импровизированных вечеринок. Будет не только \nвесело, но и " 
                              << "интересно: найдётся дело, которое увлечёт всех." << std::endl;
        } else{
            std::cout << "Гороскоп для вас находится в разработке. Приходите чуточку позже ;)" << std::endl;
        }
            

        // Task 4*: Compare two numbers and print the result
        int firstNumber{};
        int secondNumber{};
        std::cout << "Please enter first number: ";
        std::cin >> firstNumber;
        std::cout << "Please enter second number: ";
        std::cin >> secondNumber;

        if ((firstNumber < 100 && firstNumber > -100) && (secondNumber < 100 && secondNumber > -100)){
            if (firstNumber > secondNumber){
                std::cout << firstNumber << " is greater than " << secondNumber << std::endl;
            } else if (firstNumber < secondNumber){
                std::cout << firstNumber << " is less than " << secondNumber << std::endl;
            } else{
                std::cout << firstNumber << " is equal to " << secondNumber << std::endl;
            }
        } else{
            std::cout << "Your numbers are not in the range from -99 to 99." << std::endl;
        }

    return EXIT_SUCCESS;
}