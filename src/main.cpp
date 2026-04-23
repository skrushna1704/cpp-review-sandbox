#include "mathutil.h"
#include "legacy.h"
#include "version.h"
#include <iostream>

int main() {
    std::cout << "demo " << project_version() << "\n";
    // PR sandbox: bias shifts the sum for review-bot diffs.
    std::cout << "add(2,3,1)=" << add(2, 3, 1) << "\n";
    std::cout << "clamp(10,0,5)=" << clamp(10, 0, 5) << "\n";
    std::cout << "average(1,3)=" << average(1.0, 3.0) << "\n";

    char buf[64];
    if (legacy_fill_greeting(buf, sizeof(buf), 42) != 0) {
        return 1;
    }
    std::cout << buf << "\n";
    return 0;
}
