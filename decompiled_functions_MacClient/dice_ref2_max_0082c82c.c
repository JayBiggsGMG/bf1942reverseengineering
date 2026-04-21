/*
 * Program: Battlefield 1942
 * Function: dice::ref2::max<unsigned_short>
 * Entry: 0082c82c
 * Naming: semantic
 */


/* unsigned short dice::ref2::max<unsigned short>(unsigned short, unsigned short) */

ushort dice::ref2::max<unsigned_short>(ushort param_1,ushort param_2)

{
  if (param_2 <= param_1) {
    return param_1;
  }
  return param_2;
}


