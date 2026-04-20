/*
 * Program: BF1942_r.exe
 * Function: FUN_00920ce9
 * Entry: 00920ce9
 * Naming: address-based
 */


float10 FUN_00920ce9(void)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  
  FUN_00920f85();
  pfVar1 = *(float **)(in_ECX + 8);
  fVar2 = (float10)FUN_00920ec6();
  return fVar2 * (float10)pfVar1[1] + (float10)*pfVar1;
}


