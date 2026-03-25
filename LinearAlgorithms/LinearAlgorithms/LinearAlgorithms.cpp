// LinearAlgorithms.cpp : Defines the entry point for the application.
//

#include "LinearAlgorithms.h"

int main() {
	std::cout << "What's your name?" << std::endl;
	std::string name;
	std::getline(std::cin, name);
	std::cout << "Nice to meet you, " << name << std::endl;
	// Task_2
	int a, b;
	std::cout << std::endl << "Task 2. Perform all arithmetic operations on two integers, a and b. Enter a, b: " << std::endl;
	std::cin >> a >> b;
	std::cout << "a=b: " << b << '\n';
	std::cout << "a+b= " << a + b << '\n';
	std::cout << "a-b= " << a - b << '\n';
	std::cout << "a*b= " << a * b << '\n';
	std::cout << "a/b= " << a / b << '\n';
	std::cout << "a%b= " << a % b << '\n';
	std::cout << "a&b= " << (a & b) << '\n';
	std::cout << "a|b= " << (a | b) << '\n';
	std::cout << "a^b= " << (a ^ b) << '\n';
	std::cout << "a<<b= " << (a << b) << '\n';
	std::cout << "a>>b= " << (a >> b) << '\n';
	// Task_3
	std::cout << std::endl << "Task 3. Swap the values of variables x and y using three different methods. Enter x, y: " << std::endl;
	int x, y, tmp;
	std::cin >> x >> y;
	tmp = x;
	x = y;
	y = tmp;
	std::cout << "x= " << x << '\t' << "y= " << y << std::endl;
	//Способ 2
	x = x + y;
	y = x - y;
	x = x - y;
	std::cout << "x= " << x << '\t' << "y= " << y << std::endl;
	//Способ 3
	x = x ^ y;
	y = x ^ y;
	x = x ^ y;
	std::cout << "x= " << x << '\t' << "y= " << y << std::endl;
	// Task_4
	std::cout << std::endl << "Task 4. For the given integers x and y, compute the expression, assuming that the input data are valid. Enter x, y: " << std::endl;
	std::cin >> x >> y;
	double meaning = (1.0 * (3 + x * x - y * y * y) * (x + 3) * (x + 3)) / (1.0 * (x - y * y));
	std::cout << "meaning= " << meaning << std::endl;
	// Task_5
	std::cout << std::endl << "Task 5. Determine the current time, that is, how many hours, minutes, and seconds have passed since the beginning of the current day. Enter m: " << std::endl;
	int m, hours, minutes;
	std::cin >> m;
	m = m % (24 * 3600);
	hours = m / 3600;
	m = m % 3600;
	minutes = m / 60;
	m = m % 60;
	std::cout << "hours= " << hours << '\t' << "minutes= " << minutes << '\t' << "seconds= " << m << std::endl;
	// Task_6
	std::cout << std::endl << "Task 6. Given a real number a, using only the multiplication operation, obtain a^7 in four operations and a^28 in six operations. Enter a: " << std::endl;
	std::cin >> a;
	int a7, a28;
	a7 = a * a * a; // a^3
	a7 = a7 * a7 * a; // a^7
	a28 = a * a * a; // a^3
	a28 = a28 * a28 * a; // a^7
	a28 = a28 * a28; // a^14
	a28 = a28 * a28; // a^28
	std::cout << "a7= " << a7 << '\t' << "a28= " << a28 << std::endl;
	// Task_7
	std::cout << std::endl << "Task 7. Without using any arithmetic operations other than addition, subtraction, and multiplication, compute the expressions. Enter x: " << std::endl;
	double x_double, tmp_plus, tmp_minus;
	std::cin >> x_double;
	tmp_plus = x_double * 4 + 3;
	tmp_plus = x_double * tmp_plus + 2;
	tmp_plus = x_double * tmp_plus + 1;
	x_double = (-1) * x_double;
	tmp_minus = x_double * 4 + 3;
	tmp_minus = x_double * tmp_minus + 2;
	tmp_minus = x_double * tmp_minus + 1;
	std::cout << "4x^3+3x^2+2x+1= " << tmp_plus << '\t' << "-4x^3+3x^2-2x+1= " << tmp_minus << std::endl;
	system("pause");
	return 0;
}