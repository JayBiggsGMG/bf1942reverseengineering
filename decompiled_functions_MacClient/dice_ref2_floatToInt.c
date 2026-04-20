/*
 * Program: Battlefield 1942
 * Function: dice::ref2::floatToInt
 * Entry: 00891998
 * Naming: semantic
 */


/* dice::ref2::floatToInt(int*, float) */

void dice::ref2::floatToInt(int *param_1,float param_2)

{
  *param_1 = (int)((float)((double)CONCAT44(0x43300000,(int)param_2 ^ 0x80000000) -
                          4503601774854144.0) + 0.5);
  return;
}


