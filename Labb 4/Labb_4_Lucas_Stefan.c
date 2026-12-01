#include <stdio.h>
#include <math.h>

int throw_at_rectangle(double x, double y, double x1, double y1, double x2, double y2)
{
    double min_x = (x1 < x2) ? x1 : x2;
    double max_x = (x1 > x2) ? x1 : x2;
    double min_y = (y1 < y2) ? y1 : y2;
    double max_y = (y1 > y2) ? y1 : y2;

    if (x > min_x && x < max_x && y > min_y && y < max_y)
    {
        return 5;
    }
    else if (x >= min_x && x <= max_x && y >= min_y && y <= max_y)
    {
        return 3;
    }
    else
    {
        return 0;
    }
}
int test1()
{
    int result;
    const int expected = 5;
    result = throw_at_rectangle(5, 2, 0, -2, 10, 4);
    if (result == expected)
    {
        printf("test1 succeeded!\n");
        return 1;
    }
    else
    {
        printf("test1 failed !\n");
        return 0;
    }
}

int test2()
{
    int result;
    const int expected = 3;
    result = throw_at_rectangle(0, 1, 0, -2, 10, 4);
    if (result == expected)
    {
        printf("test2 succeeded!\n");
        return 1;
    }
    else
    {
        printf("test2 failed !\n");
        return 0;
    }
}

int test3()
{
    int result;
    const int expected = 3;
    result = throw_at_rectangle(5, 4, 0, -2, 10, 4);
    if (result == expected)
    {
        printf("test3 succeeded!\n");
        return 1;
    }
    else
    {
        printf("test3 failed !\n");
        return 0;
    }
}

int test4()
{
    int result;
    const int expected = 3;
    result = throw_at_rectangle(10, 0, 0, -2, 10, 4);
    if (result == expected)
    {
        printf("test4 succeeded!\n");
        return 1;
    }
    else
    {
        printf("test4 failed!\n");
        return 0;
    }
}

int test5()
{
    int result;
    const int expected = 3;
    result = throw_at_rectangle(5, -2, 0, -2, 10, 4);
    if (result == expected)
    {
        printf("test5 succeeded!\n");
        return 1;
    }
    else
    {
        printf("test5 failed!\n");
        return 0;
    }
}

int test6()
{
    int result;
    const int expected = 0;
    result = throw_at_rectangle(0, 10, 0, -2, 10, 4);
    if (result == expected)
    {
        printf("test6 succeeded!\n");
        return 1;
    }
    else
    {
        printf("test6 failed!\n");
        return 0;
    }
}
int main()
{
int passed = test1() + test2() + test3() + test4() + test5() + test6();
    if (passed == 6)
    {
        printf("All tests succeeded!\n");
    }
    else
    {
        printf("Some tests failed!\n");
    }
return 0;
}
