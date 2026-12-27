#include<iostream>
#include "Angle.hpp"
#include "Vec3.hpp"
#include<numbers>
#include<cassert>
int main(){
	Angle a = Angle::fromDeg(180.0);
	Angle b = Angle::fromRad(std::numbers::pi);
	assert(a.radian == b.radian);
	Angle c = Angle::fromRad(2);
	double deg = c.toDegree();
	double min = c.toArcMinutes();
	double sec = c.toArcSeconds();
	assert((c.radian - deg) < 1e-9);
	assert((2.0 * 60 - min) < 1e-9);
	assert((2.0 * 3600 - sec) < 1e-9);
	assert((12.0 - a.toHours()) < 1e-9);
	std::cout<< "All test cases passed";
}
