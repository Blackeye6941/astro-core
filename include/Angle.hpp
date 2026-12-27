#ifndef ANGLE_HPP
#define ANGLE_HPP
struct Angle{
	double radian;
	static Angle fromDeg(double val);
	static Angle fromRad(double val);
};
#endif
