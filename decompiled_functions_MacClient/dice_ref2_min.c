/*
 * Program: Battlefield 1942
 * Function: dice::ref2::min<int>
 * Entry: 0081b26c
 * Naming: semantic
 */


/* int dice::ref2::min<int>(int, int) */

int dice::ref2::min<int>(int param_1,int param_2)

{
  if (param_1 < param_2) {
    param_2 = param_1;
  }
  return param_2;
}


