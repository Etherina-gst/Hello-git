#include "HelloGit.cpp"
#include "suma.cpp"

int main() {
    Hello();
    Goodbye();
    Bye();
    int result = Suma(5, 3);
    std::cout << "Suma: " << result << std::endl;
    return 0;
}