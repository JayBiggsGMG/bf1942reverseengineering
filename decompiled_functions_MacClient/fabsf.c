/*
 * Program: Battlefield 1942
 * Function: _fabsf
 * Entry: 008c3160
 * Naming: semantic
 */


double _fabsf(void)

{
  double dVar1;
  
  dVar1 = (double)_fabs();
  return (double)(float)dVar1;
}


