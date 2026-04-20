/*
 * Program: Battlefield 1942
 * Function: dice::ref2::asin
 * Entry: 007fd32c
 * Naming: semantic
 */


/* dice::ref2::asin(float) */

double dice::ref2::asin(float param_1)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  dVar1 = 1.0;
  if ((dVar2 <= 1.0) && (dVar1 = dVar2, dVar2 < -1.0)) {
    dVar1 = -1.0;
  }
  dVar1 = (double)_asin(dVar1);
  return (double)(float)dVar1;
}


