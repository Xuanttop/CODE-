#include <iostream>
using namespace std;
class Cat
{
private:
    static int numOfCats;
public:
    Cat()
    {
        numOfCats++;
    }
    static int getNumOfCats()
    {
        return numOfCats;
    }
};
int Cat::numOfCats = 0;

int main()
{
    Cat c1;
    Cat c2;
    Cat c3;
    cout << "当前Cat数量:" << Cat::getNumOfCats() << endl;
    return 0;
}
