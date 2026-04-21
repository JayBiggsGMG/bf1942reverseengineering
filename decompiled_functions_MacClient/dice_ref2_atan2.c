/*
 * Program: Battlefield 1942
 * Function: dice::ref2::atan2
 * Entry: 0086f278
 * Naming: semantic
 */


/* dice::ref2::atan2(float, float) */

double dice::ref2::atan2(float param_1,float param_2)

{
  double dVar1;
  
  dVar1 = (double)_atan2((double)param_1,(double)param_2);
  return (double)(float)dVar1;
}


