/*
 * Program: BF1942_r.exe
 * Function: FUN_008f19b8
 * Entry: 008f19b8
 * Naming: address-based
 */


float10 FUN_008f19b8(float *param_1,float param_2,float param_3)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    fVar1 = (float10)0.0;
  }
  else {
    if (*(char *)(in_ECX + 0x20) == '\0') {
      fVar1 = (float10)param_1[1];
    }
    else {
      fVar1 = (float10)*param_1 - (float10)4.0;
    }
    fVar1 = (fVar1 / (float10)param_3) * (float10)param_2;
  }
  return fVar1;
}


