#include<iostream>
#include "Angle.hpp"
#include "Vec3.hpp"
#include<numbers>
#include<cassert>
int main(){
	Angle a = Angle::fromDeg(180.0);
	Angle b = Angle::fromRad(std::numbers::pi);
	assert(a.radian == b.radian);
}
