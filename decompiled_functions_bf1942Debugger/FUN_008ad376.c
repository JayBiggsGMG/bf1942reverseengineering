/*
 * Program: BF1942_r.exe
 * Function: FUN_008ad376
 * Entry: 008ad376
 * Naming: address-based
 */


float10 FUN_008ad376(int param_1,double param_2)

{
  uint *in_ECX;
  float10 fVar1;
  
  if ((uint)*(byte *)(param_1 + 4) == *in_ECX) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x2c) + 4))
                               ((float)((float10)param_2 - (float10)*(double *)(in_ECX + 4)));
  }
  else {
    fVar1 = (float10)1.0;
  }
  return fVar1;
}


