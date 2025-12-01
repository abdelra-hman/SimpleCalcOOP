

#include <iostream>
using namespace std;

class clsCalculator {

private:
    float _Result = 0;
    string _LastOperaton = "Clear";
    float _LastNumber = 0;
    float _PreviousResult = 0;
    bool _IsZero(float Number)
    {
        return Number == 0;
    }
public:
    void Add(float Number)
    {
        _PreviousResult = _Result;
        _Result += Number;
        _LastOperaton = "Adding";
        _LastNumber = Number;
    }
    void Subtract(float number)
    {
        _PreviousResult = _Result;
        _Result -= number;
        _LastOperaton = "Subtracting";
        _LastNumber = number;
    }
    void Divide(float number)
    {
        _LastNumber = number;
        if (_IsZero(number))
        {
            number = 1;
        }
        _PreviousResult = _Result;
        _Result /= number;
        _LastOperaton = "Dividing";               
    }
    void Multiply(float number)
    {
        _PreviousResult = _Result;
        _Result *= number;
        _LastOperaton = "Multiplying";
        _LastNumber = number;
    }
    void Clear()
    {
        _PreviousResult = 0;
        _Result = 0;
        _LastOperaton = "Clear";
        _LastNumber = 0;
    }
    float GetFinalResults()
    {
        return _Result;
    }
    void CancelLastOpeartion()
    {
        _LastNumber = 0;
        _Result = _PreviousResult;
        _LastOperaton = "Cancelling Last Operation";
    }
    void PrintResult()
    {
        cout << "Result After  " << _LastOperaton <<" "<< _LastNumber << " is : " << _Result;
        cout << endl;
    }


};

int main()
{
    clsCalculator Calculator1;
    Calculator1.Add(10);
    Calculator1.PrintResult();

    Calculator1.Add(100);
    Calculator1.PrintResult();

    Calculator1.Subtract(20);
    Calculator1.PrintResult();

    Calculator1.Divide(0);
    Calculator1.PrintResult();

    Calculator1.Divide(2);
    Calculator1.PrintResult();

    Calculator1.Multiply(3);
    Calculator1.PrintResult();

    Calculator1.Clear();
    Calculator1.PrintResult();


}
