# C++ Nested Loops: Triangles, Pyramids & Geometric Shapes

A collection of C++ programs demonstrating nested `for` loops to print triangles, pyramids, and combined geometric shapes.

---

## Part 1: Original Patterns

### 1. Inverted Centered Pyramid
```cpp
#include <iostream>
using namespace std;

int main() {
    for (int l = 1; l <= 10; l++) {
        for (int sp = 1; sp <= l; sp++) {
            cout << "  ";
        }
        for (int st = 10; st >= l; st--) {
            cout << "   *";
        }
        cout << endl;
    }
    return 0;
}
```
**Output:**
```text
     *   *   *   *   *   *   *   *   *   *
       *   *   *   *   *   *   *   *   *
         *   *   *   *   *   *   *   *
           *   *   *   *   *   *   *
             *   *   *   *   *   *
               *   *   *   *   *
                 *   *   *   *
                   *   *   *
                     *   *
                       *
```

---

### 2. Upright Centered Pyramid
```cpp
#include <iostream>
using namespace std;

int main() {
    for (int l = 1; l < 11; l++) {
        for (int sp = 10; sp >= l; sp--) {
            cout << "  ";
        }
        for (int st = 1; st <= l; st++) {
            cout << "   *";
        }
        cout << endl;
    }
    return 0;
}
```
**Output:**
```text
                       *
                     *   *
                   *   *   *
                 *   *   *   *
               *   *   *   *   *
             *   *   *   *   *   *
           *   *   *   *   *   *   *
         *   *   *   *   *   *   *   *
       *   *   *   *   *   *   *   *   *
     *   *   *   *   *   *   *   *   *   *
```

---

### 3. Inverted Left-Aligned Right Triangle
```cpp
#include <iostream>
using namespace std;

int main() {
    for (int l = 1; l < 11; l++) {
        for (int st = 10; st >= l; st--) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}
```
**Output:**
```text
**********
*********
********
*******
******
*****
****
***
**
*
```

---

### 4. Upright Left-Aligned Right Triangle
```cpp
#include <iostream>
using namespace std;

int main() {
    for (int l = 1; l < 11; l++) {
        for (int st = 1; st <= l; st++) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}
```
**Output:**
```text
*
**
***
****
*****
******
*******
********
*********
**********
```

---

### 5. Inverted Right-Aligned Slanted Triangle (Without Star Padding)
```cpp
#include <iostream>
using namespace std;

int main() {
    for (int l = 1; l <= 10; l++) {
        for (int sp = 1; sp <= l; sp++) {
            cout << "  ";
        }
        for (int st = 10; st >= l; st--) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}
```
**Output:**
```text
  **********
    *********
      ********
        *******
          ******
            *****
              ****
                ***
                  **
                    *
```

---

### 6. Upright Right-Aligned Slanted Triangle (Without Star Padding)
```cpp
#include <iostream>
using namespace std;

int main() {
    for (int l = 1; l < 11; l++) {
        for (int sp = 10; sp >= l; sp--) {
            cout << "  ";
        }
        for (int st = 1; st <= l; st++) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}
```
**Output:**
```text
                    *
                  **
                ***
              ****
            *****
          ******
        *******
      ********
    *********
  **********
```

---

## Part 2: Combined Geometric Shapes

### 7. Full Diamond (Program 2 + Program 1)
```cpp
#include <iostream>
using namespace std;

int main() {
    for (int l = 1; l <= 10; l++) {
        for (int sp = 10; sp >= l; sp--) cout << "  ";
        for (int st = 1; st <= l; st++) cout << "   *";
        cout << endl;
    }
    for (int l = 2; l <= 10; l++) {
        for (int sp = 1; sp <= l; sp++) cout << "  ";
        for (int st = 10; st >= l; st--) cout << "   *";
        cout << endl;
    }
    return 0;
}
```
**Output:**
```text
                       *
                     *   *
                   *   *   *
                 *   *   *   *
               *   *   *   *   *
             *   *   *   *   *   *
           *   *   *   *   *   *   *
         *   *   *   *   *   *   *   *
       *   *   *   *   *   *   *   *   *
     *   *   *   *   *   *   *   *   *   *
       *   *   *   *   *   *   *   *   *
         *   *   *   *   *   *   *   *
           *   *   *   *   *   *   *
             *   *   *   *   *   *
               *   *   *   *   *
                 *   *   *   *
                   *   *   *
                     *   *
                       *
```

---

### 8. Hourglass / Sandglass (Program 1 + Program 2)
```cpp
#include <iostream>
using namespace std;

int main() {
    for (int l = 1; l <= 10; l++) {
        for (int sp = 1; sp <= l; sp++) cout << "  ";
        for (int st = 10; st >= l; st--) cout << "   *";
        cout << endl;
    }
    for (int l = 2; l <= 10; l++) {
        for (int sp = 10; sp >= l; sp--) cout << "  ";
        for (int st = 1; st <= l; st++) cout << "   *";
        cout << endl;
    }
    return 0;
}
```
**Output:**
```text
     *   *   *   *   *   *   *   *   *   *
       *   *   *   *   *   *   *   *   *
         *   *   *   *   *   *   *   *
           *   *   *   *   *   *   *
             *   *   *   *   *   *
               *   *   *   *   *
                 *   *   *   *
                   *   *   *
                     *   *
                       *
                     *   *
                   *   *   *
                 *   *   *   *
               *   *   *   *   *
             *   *   *   *   *   *
           *   *   *   *   *   *   *
         *   *   *   *   *   *   *   *
       *   *   *   *   *   *   *   *   *
     *   *   *   *   *   *   *   *   *   *
```

---

### 9. Right-Pointing Arrowhead (Program 4 + Program 3)
```cpp
#include <iostream>
using namespace std;

int main() {
    for (int l = 1; l <= 10; l++) {
        for (int st = 1; st <= l; st++) cout << "* ";
        cout << endl;
    }
    for (int l = 2; l <= 10; l++) {
        for (int st = 10; st >= l; st--) cout << "* ";
        cout << endl;
    }
    return 0;
}
```
**Output:**
```text
* 
* * 
* * * 
* * * * 
* * * * * 
* * * * * * 
* * * * * * * 
* * * * * * * * 
* * * * * * * * * 
* * * * * * * * * * 
* * * * * * * * * 
* * * * * * * * 
* * * * * * * 
* * * * * * 
* * * * * 
* * * * 
* * * 
* * 
* 
```

---

### 10. Left-Pointing Arrowhead (Program 6 + Program 5)
```cpp
#include <iostream>
using namespace std;

int main() {
    for (int l = 1; l <= 10; l++) {
        for (int sp = 10; sp > l; sp--) cout << "  ";
        for (int st = 1; st <= l; st++) cout << "* ";
        cout << endl;
    }
    for (int l = 2; l <= 10; l++) {
        for (int sp = 1; sp < l; sp++) cout << "  ";
        for (int st = 10; st >= l; st--) cout << "* ";
        cout << endl;
    }
    return 0;
}
```
**Output:**
```text
                  * 
                * * 
              * * * 
            * * * * 
          * * * * * 
        * * * * * * 
      * * * * * * * 
    * * * * * * * * 
  * * * * * * * * * 
* * * * * * * * * * 
  * * * * * * * * * 
    * * * * * * * * 
      * * * * * * * 
        * * * * * * 
          * * * * * 
            * * * * 
              * * * 
                * * 
                  * 
```

---

### 11. Butterfly Pattern
```cpp
#include <iostream>
using namespace std;

int main() {
    int n = 10;
    for (int l = 1; l <= n; l++) {
        for (int st = 1; st <= l; st++) cout << "*";
        for (int sp = 1; sp <= 2 * (n - l); sp++) cout << " ";
        for (int st = 1; st <= l; st++) cout << "*";
        cout << endl;
    }
    for (int l = n - 1; l >= 1; l--) {
        for (int st = 1; st <= l; st++) cout << "*";
        for (int sp = 1; sp <= 2 * (n - l); sp++) cout << " ";
        for (int st = 1; st <= l; st++) cout << "*";
        cout << endl;
    }
    return 0;
}
```
**Output:**
```text
*                  *
**                **
***              ***
****            ****
*****          *****
******        ******
*******      *******
********    ********
*********  *********
********************
*********  *********
********    ********
*******      *******
******        ******
*****          *****
****            ****
***              ***
**                **
*                  *
```

---

### 12. Hollow Diamond Frame
```cpp
#include <iostream>
using namespace std;

int main() {
    int n = 10;
    for (int l = 1; l <= n; l++) {
        for (int st = n; st >= l; st--) cout << "*";
        for (int sp = 1; sp <= 2 * (l - 1); sp++) cout << " ";
        for (int st = n; st >= l; st--) cout << "*";
        cout << endl;
    }
    for (int l = n - 1; l >= 1; l--) {
        for (int st = n; st >= l; st--) cout << "*";
        for (int sp = 1; sp <= 2 * (l - 1); sp++) cout << " ";
        for (int st = n; st >= l; st--) cout << "*";
        cout << endl;
    }
    return 0;
}
```
**Output:**
```text
********************
*********  *********
********    ********
*******      *******
******        ******
*****          *****
****            ****
***              ***
**                **
*                  *
**                **
***              ***
****            ****
*****          *****
******        ******
*******      *******
********    ********
*********  *********
********************
```

---

## How to Compile & Run
```bash
g++ filename.cpp -o pattern
./pattern
```