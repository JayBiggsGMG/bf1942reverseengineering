/*
 * Program: BF1942_r.exe
 * Function: FUN_005d2534
 * Entry: 005d2534
 * Naming: address-based
 */


float10 FUN_005d2534(float param_1,float param_2)

{
  float10 fVar1;
  double dVar2;
  
  dVar2 = fabs((double)param_1);
  if ((double)param_2 <= dVar2) {
    fVar1 = (float10)param_1;
  }
  else {
    fVar1 = (float10)0.0;
  }
  return fVar1;
}


