#include "pch.h"

using namespace System;

int main(array<System::String ^> ^args)
{
    //P - 1 Задано два рядки. об'єднати ці два рядки в один.

    Console::WriteLine(L"P1");
    String^ n1(L"День");
    String^ n2(L"Ніч");
    Console::WriteLine(n1 + L" і " + n2);

    Console::WriteLine();

    //P - 2 Задано два рядки, порівнювати їх, використовуючи функцію Compare()

    Console::WriteLine(L"P2");
    String^ s1(L"Данило");
    String^ s2(L"Дарина");
    int result(String::Compare(s1, s2));
    if (result < 0)
        Console::WriteLine(L"{0} менше ніж {1}.", s1, s2);
    else if (result > 0)
        Console::WriteLine(L"{0} більше ніж {1}.", s1, s2);
    else
        Console::WriteLine(L"{0} еквівадентно {1}.", s1, s2);

    return 0;
}
