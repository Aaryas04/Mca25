#include <iostream>

// 1. Define the Vector2D class
class Vector2D {
private:
    double x;
    double y;

public:
    // Constructor
    Vector2D(double x_coord = 0.0, double y_coord = 0.0) : x(x_coord), y(y_coord) {}

    // 2. Overload the Addition Operator (+)
    // This allows us to write: V3 = V1 + V2;
    Vector2D operator+(const Vector2D& other) const {
        // Creates and returns a new Vector2D object
        return Vector2D(x + other.x, y + other.y);
    }

    // 3. Declare the Stream Insertion Operator (<<) as a friend
    // The 'friend' keyword gives the function access to private members (x and y)
    friend std::ostream& operator<<(std::ostream& os, const Vector2D& vec);
};

// 4. Implement the Stream Insertion Operator (<<)
// This allows us to write: std::cout << V1;
std::ostream& operator<<(std::ostream& os, const Vector2D& vec) {
    os << "(" << vec.x << ", " << vec.y << ")";
    return os;
}

// --- Main function to demonstrate the overloaded operators ---
int main() {
    // Create two Vector2D objects
    Vector2D vec1(5.0, 3.0);
    Vector2D vec2(2.5, 1.5);

    // Demonstration of overloaded '<<' operator
    std::cout << "Vector 1 (V1): " << vec1 << std::endl;
    std::cout << "Vector 2 (V2): " << vec2 << std::endl;

    // Demonstration of overloaded '+' operator
    // This calls the 'operator+' member function: vec1.operator+(vec2)
    Vector2D vec_sum = vec1 + vec2;

    std::cout << "\n--- Overloading '+' and '<<' ---" << std::endl;
    std::cout << "Sum (V1 + V2): " << vec_sum << std::endl;

    // Expected output: (7.5, 4.5)

    return 0;
}