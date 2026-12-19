#pragma once
#ifndef qwt3d_helper_h__2009_10_11_14_20_35_begin_guarded_code
#define qwt3d_helper_h__2009_10_11_14_20_35_begin_guarded_code

#include <cmath>
#include <float.h>
#include <vector>
#include <algorithm>

namespace
{
	inline double Min_(double a, double b)
	{
		return (a<b) ? a : b;
	}
}

namespace Qwt3D
{

inline bool isPracticallyZero(double a, double b = 0.)
{
  if (0. == b)
        return (std::abs (a) <=  DBL_MIN);

    return (std::abs (a - b) <= Min_(std::abs(a), std::abs(b))*DBL_EPSILON);
}

} //ns

#endif /* include guard */
