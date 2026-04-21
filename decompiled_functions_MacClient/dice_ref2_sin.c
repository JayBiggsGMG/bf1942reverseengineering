/*
 * Program: Battlefield 1942
 * Function: dice::ref2::sin
 * Entry: 0080a304
 * Naming: semantic
 */


/* dice::ref2::sin(float) */

double dice::ref2::sin(float param_1)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  dVar1 = 1000.0;
  if ((dVar2 <= 1000.0) && (dVar1 = dVar2, dVar2 < -1000.0)) {
    dVar1 = -1000.0;
  }
  dVar1 = (double)_sin(dVar1);
  return (double)(float)dVar1;
}


