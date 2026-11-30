#include "Triangle.hpp"
#include <iostream>

int main(void) {
    Triangle t1(4, 4, 4, "Red", false);
    Triangle t2(5, 5, 2, "Green", true);
    Triangle t3(5.5, 5.5, 1, "Blue", true);
    t1.display();
    t2.display();
    t3.display();
  
    // < operator
    std::cout << "(t2 < t1)  - " << ((t2 < t1)  ? "true\n" : "false\n");
    std::cout << "(t1 < t3)  - " << ((t1 < t3)  ? "true\n" : "false\n");
    std::cout << "(t2 < t3)  - " << ((t2 < t3)  ? "true\n" : "false\n");
    std::cout << "(t3 < t1)  - " << ((t3 < t1)  ? "true\n" : "false\n");
    std::cout << "(t3 < t2)  - " << ((t3 < t2)  ? "true\n" : "false\n");

    // >= operator
    std::cout << "(t1 >= t2) - " << ((t1 >= t2) ? "true\n" : "false\n");
    std::cout << "(t2 >= t1) - " << ((t2 >= t1) ? "true\n" : "false\n");
    std::cout << "(t1 >= t3) - " << ((t1 >= t3) ? "true\n" : "false\n");
    std::cout << "(t2 >= t3) - " << ((t2 >= t3) ? "true\n" : "false\n");
    std::cout << "(t3 >= t1) - " << ((t3 >= t1) ? "true\n" : "false\n");

    // != operator
    std::cout << "(t1 != t2) - " << ((t1 != t2) ? "true\n" : "false\n");
    std::cout << "(t2 != t1) - " << ((t2 != t1) ? "true\n" : "false\n");
    std::cout << "(t1 != t3) - " << ((t1 != t3) ? "true\n" : "false\n");
    std::cout << "(t2 != t3) - " << ((t2 != t3) ? "true\n" : "false\n");
    std::cout << "(t3 != t2) - " << ((t3 != t2) ? "true\n" : "false\n");
    std::cout << "(t1 != t1) - " << ((t1 != t1) ? "true\n" : "false\n"); 
    std::cout << "(t2 != t2) - " << ((t2 != t2) ? "true\n" : "false\n"); 
    std::cout << "(t3 != t3) - " << ((t3 != t3) ? "true\n" : "false\n");
    
    return 0;
}
