#pragma once

#include "Angle.hpp"
struct SkyCoordinates {
	Angle ra;
	Angle dec;
};

Angle AngularSeperation(const SkyCoordinates& a, const SkyCoordinates& b) noexcept;
