#include "resistor_color_duo.h"

int color_code(resistor_band_t bands[])
{
	int result = 0;

	result += bands[0] * 10;
	result += bands[1];

	return result;
}
