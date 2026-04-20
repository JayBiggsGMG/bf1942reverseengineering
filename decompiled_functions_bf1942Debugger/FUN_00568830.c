/*
 * Program: BF1942_r.exe
 * Function: FUN_00568830
 * Entry: 00568830
 * Naming: address-based
 */


float10 FUN_00568830(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_005687fa();
  fVar1 = (float10)FUN_00568702((float)fVar1);
  return -(fVar1 * (float10)param_1);
}


