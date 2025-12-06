#ifndef IZZATILLO_TASKSET_H
#define IZZATILLO_TASKSET_H

#include <iostream>
#include <vector>
#include <string>
#include <stack>
#include <queue>

int fetchElement(const std::vector<int>& data, int idx) {
    try {
        return data.at(idx);
    }
    catch (const std::exception&) {
        std::cout << "Index is invalid. Unable to read element.\n";
        return -1;
    }
}

template <typename A, typename B>
class DuoBox {
private:
    A leftVal;
    B rightVal;

public:
    DuoBox(const A& l, const B& r) : leftVal(l), rightVal(r) {}

    A getLeft()  const { return leftVal;  }
    B getRight() const { return rightVal; }

    bool equals(const DuoBox<A,B>& other) const {
        return (leftVal == other.leftVal) && (rightVal == other.rightVal);
    }

    void info() const {
        std::cout << "Object created for student Izzatillo.\n";
    }
};

bool checkBalanced(const std::string& s) {
    std::stack<char> buffer;

    for (char c : s) {

        if (c == '('  c == '['  c == '{') {
            buffer.push(c);
            continue;
        }

        if (c == ')'  c == ']'  c == '}') {

            if (buffer.empty())
                return false;

            char top = buffer.top();
            buffer.pop();

            bool matched =
                (c == ')' && top == '(') 
                (c == ']' && top == '[') 
                (c == '}' && top == '{');

            if (!matched) return false;
        }
    }

    return buffer.empty();
}

std::queue<int> mergeQueues(std::queue<int> a, std::queue<int> b) {
    std::queue<int> result;

    while (!a.empty()) {
        result.push(a.front());
        a.pop();
    }
    while (!b.empty()) {
        result.push(b.front());
        b.pop();
    }

    return result;
}

#endif // IZZATILLO_TASKSET_H
