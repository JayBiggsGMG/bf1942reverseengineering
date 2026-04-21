/*
 * Program: Battlefield 1942
 * Function: dice::ref2::acos
 * Entry: 007fd3c4
 * Naming: semantic
 */


/* dice::ref2::acos(float) */

double dice::ref2::acos(float param_1)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  dVar1 = 1.0;
  if ((dVar2 <= 1.0) && (dVar1 = dVar2, dVar2 < -1.0)) {
    dVar1 = -1.0;
  }
  dVar1 = (double)_acos(dVar1);
  return (double)(float)dVar1;
}


