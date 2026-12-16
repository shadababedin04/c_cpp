#include <iostream>

// Traditional enum: values belong to the surrounding scope.
enum Color {
    Red,
    Green,
    Blue
};

// Enum class: scoped and strongly typed.
enum class Day {
    Monday,
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday,
    Sunday
};

int main() {
    // Traditional enum
    Color favorite = Blue;

    std::cout << "Traditional enum value: " << favorite << '\n';

    // Enum class
    Day today = Day::Wednesday;

    switch (today) {
        case Day::Monday:
            std::cout << "Monday";
            break;
        case Day::Tuesday:
            std::cout << "Tuesday";
            break;
        case Day::Wednesday:
            std::cout << "Wednesday";
            break;
        case Day::Thursday:
            std::cout << "Thursday";
            break;
        case Day::Friday:
            std::cout << "Friday";
            break;
        case Day::Saturday:
            std::cout << "Saturday";
            break;
        case Day::Sunday:
            std::cout << "Sunday";
            break;
    }

    std::cout << '\n';

    // Explicit underlying values
    enum class Status : int {
        Success = 0,
        Warning = 1,
        Error = -1
    };

    Status result = Status::Success;

    // Convert an enum to an integer when needed
    std::cout << "Status value: "
              << static_cast<int>(result) << '\n';

    return 0;
}
