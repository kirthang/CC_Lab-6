#include <iostream>
#include <unistd.h>

int main() {
    std::cout << "Served by backend: " << getenv("HOSTNAME") << std::endl;

    // Keep backend running forever
    while (true) {
        sleep(1);
    }

    return 0;
}