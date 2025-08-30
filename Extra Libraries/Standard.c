/*
 * Helpful_Functions.c
 *
 *  Created on: Dec 15, 2024
 *      Author: ADHam
 */
#include "Standard.h"
u32 map(u32 Value, u32 Min_Value, u32 Max_Value, u32 Required_Min, u32 Required_Max)
{
	return (Value - Min_Value) * (Required_Max - Required_Min) / (Max_Value - Min_Value) + Required_Min;
}

