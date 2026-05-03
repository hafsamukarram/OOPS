// exercise on inheritance
/*create 2 classes:
1.simple calculator(takes inp of 2 number using utility function and performs "+,-,*,/")and
display using another function
2.scientific calculator
create another class hybrid class and inherit it using 2 classes*/
#include <iostream>
using namespace std;
class simpleCalculator
{
protected:
    int num1, num2, add, sub, mul, div;

public:
    void utility(int a, int b)
    {
        num1 = a;
        num2 = b;
        add = a + b;
        sub = a - b;
        mul = a * b;
        if (b != 0)
        {
            div = a / b;
        }
    }
    void show()
    {
        cout << num1 << " + " << num2 << " = " << add << endl;
        cout << num1 << " - " << num2 << " = " << sub << endl;
        cout << num1 << " * " << num2 << " = " << mul << endl;
        cout << num1 << " / " << num2 << " = " << div << endl;
    }
};
class scientificCalculator
{
protected:
    int n, fact = 1, sq;

public:
    void utility1(int a)
    {
        n = a;
        for (int i = 1; i <= n; i++)
        {
            fact = fact * i;
        }
        sq = n * n;
    }
    void display()
    {
        cout << "square of number is = " << sq << endl;
        cout << "factorial is = " << fact << endl;
    }
};
class hybridCalculator : public simpleCalculator, public scientificCalculator
{//multiple inheritance
public:
    hybridCalculator() {};
};
int main()
{
    hybridCalculator h;
    h.utility(2, 3);
    h.utility1(2);
    h.show();
    h.display();
    return 0;
}
