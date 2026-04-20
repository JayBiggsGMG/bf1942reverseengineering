/*
 * Program: Battlefield 1942
 * Function: dice::ref2::max<int>
 * Entry: 0081b280
 * Naming: semantic
 */


/* int dice::ref2::max<int>(int, int) */

int dice::ref2::max<int>(int param_1,int param_2)

{
  if (param_2 <= param_1) {
    return param_1;
  }
  return param_2;
}


