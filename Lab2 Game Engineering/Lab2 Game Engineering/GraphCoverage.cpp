// File: week2lab1.cpp
#include <iostream>
#include <string>
using namespace std;

// --------- Class 1: input holder ---------
class InputCase {
public:
    int a;
    int b;
    InputCase(int a_, int b_) : a(a_), b(b_) {}
};

// added to quickly check boundaries
bool checkBoundary(const InputCase& in)
{
    if ((in.a - in.b) == 1 || (in.a - in.b) == 0 || (in.a - in.b) == -1)
    {
        return true;
    }

    return false;
}

// --------- Class 2: the "graph" logic ---------
// Traverses the CFG and returns a path string like "N0->N1->N3->N2".
// Also returns the computed sum via outSum.
class Graph {
public:
    string traverse(const InputCase& in, int& outSum) const {
        string path = "N0";                      // start node
        if (in.a <= in.b) {                       // branch 1: a<b
            path += "->N1->N3->N2";
        }
        else if (in.a > in.b) {                                 // branch 3: a>b
            path += "->N2";
        }
        else if (checkBoundary(in)) {               // branch 2: a==b
            path += "->N3->N2";
        }
     
        outSum = in.a + in.b;                    // final node computes a+b
        return path;
    }
};


// --------- Minimal test harness (no framework) ---------
// One worked example (students add more tests).
class Tests {
public:
    static void runExample() {
        Graph g;

        // Example: force branch a<b
        InputCase t1(0, 1);
        int sum1 = 0;
        string p1 = g.traverse(t1, sum1);
        InputCase t2(-10, 11);
        int sum2 = 0;
        string p2 = g.traverse(t2, sum2);
        InputCase t3(39, 60);
        int sum3 = 0;
        string p3 = g.traverse(t3, sum3);

        cout << "Input (a,b)=(" << t1.a << "," << t1.b << ")\n";
        cout << "Path chosen: " << p1 << "\n";
        cout << "Sum: " << sum1 << "\n";

        cout << "Input (a,b)=(" << t2.a << "," << t2.b << ")\n";
        cout << "Path chosen: " << p2 << "\n";
        cout << "Sum: " << sum2 << "\n";

        cout << "Input (a,b)=(" << t3.a << "," << t3.b << ")\n";
        cout << "Path chosen: " << p3 << "\n";
        cout << "Sum: " << sum3 << "\n";

        // Simple pass/fail using if/else (no external library):
        bool pass1 = true;
        if (p1 != "N0->N1->N3->N2") pass1 = false;
        if (sum1 != 1) pass1 = false;

        if (pass1) cout << "[PASS] Example test (a<b)\n";
        else      cout << "[FAIL] Example test (a<b)\n";

        bool pass2 = true;
        if (p2 != "N0->N3->N2") pass2 = false;
        if (checkBoundary(t2)) pass2 = true;

        if (pass2) cout << "[PASS] Example test (a==b)\n";
        else      cout << "[FAIL] Example test (a==b)\n";

        bool pass3 = true;
        if (p3 != "N0->N2") pass3 = false;

        if (pass3) cout << "[PASS] Example test (a>b)\n";
        else      cout << "[FAIL] Example test (a>b)\n";

        // -------------------------------
        // TODO (Student): Add the remaining tests here.
        // 1) a==b  -> expect path "N0->N3->N2" and sum a+b
        // 2) a>b   -> expect path "N0->N2" and sum a+b
        // 3) Boundary ideas (see Section 10): near a==b, e.g., (9,10), (10,10), (11,10)
        // For each test:
        //   - construct InputCase
        //   - call g.traverse()
        //   - print "Path chosen: ..."
        //   - use if/else to check expected path & sum; print [PASS]/[FAIL]
        // -------------------------------
    }
};

int main() {
    Tests::runExample();
    return 0;
}