#include <iostream>
#include "MathUtils.h"
#include "AdvancedMath.h"

int main() {
	int x = 3;
	int y = 4;

	int sum = MathUtils::add(x, y);
	int prod = MathUtils::multiply(x, y);
	int sq = AdvancedMath::square(x);

	std::cout << "a" << " + " << "b" << " = " << sum << '\n';
	std::cout << "a" << " * " << "b" << " = " << prod << '\n';
	std::cout << "square(a)" << " = " << sq << '\n';

    	return 0; 
}
