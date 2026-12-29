#include<iostream>
using namespace std;

class Point {
private:
    int x, y;
public:
    Point(int a = 0, int b = 0) : x(a), y(b) {}
    Point& operator++() 
    {
        x++;
        y++;
        return *this;
    }
    Point operator++(int)
     {
        Point temp = *this;
        x++;
        y++;
        return temp;
    }
    Point& operator--()
 {
        x--;
        y--;
        return *this;
    }
    Point operator--(int) 
    {
        Point temp = *this;
        x--;
        y--;
        return temp;
    }

    void show() const {
        cout << "(" << x << "," << y << ")" << endl;
    }
};

int main() {
    Point p(1, 2);
    cout << "原始 p:";
    p.show();

    cout << "前缀 ++p:";
    (++p).show();
    cout << "现在 p:";
    p.show();

    cout << "后缀 p++:";
    (p++).show();
    cout << "现在 p:";
    p.show();

    cout << "前缀 --p:";
    (--p).show();
    cout << "现在 p:";
    p.show();

    cout << "后缀 p--:";
    (p--).show();
    cout << "现在 p:";
    p.show();

    return 0;
}
