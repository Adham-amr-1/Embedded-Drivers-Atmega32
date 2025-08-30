/*
 * Standard.h
 *
 *  Created on: Dec 15, 2024
 *      Author: ADHam
 */
#include "STD_Types.h"
#ifndef STANDARD_H_
#define STANDARD_H_

/*
	Function Name        : map
	Function Returns     : u32
	Function Arguments   : u32 Value, u32 Min_Value, u32 Max_Value, u32 Required_Min, u32 Required_Max
	Function Description : Change Range of Value to the Required Range.
 */
u32 map(u32 Value, u32 Min_Value, u32 Max_Value, u32 Required_Min, u32 Required_Max);

#endif /* EXTRA_LIBRARIES_STANDARD_H_ */
