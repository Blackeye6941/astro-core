#ifndef ANGLE_HPP
#define ANGLE_HPP
struct Angle{
	double radian;
	static Angle fromDeg(double val) noexcept;
	static Angle fromRad(double val) noexcept;

	double toDegree() const noexcept;
	double toArcMinutes() const noexcept;
	double toArcSeconds() const noexcept;
	double toHours() const noexcept;
};
#endif
