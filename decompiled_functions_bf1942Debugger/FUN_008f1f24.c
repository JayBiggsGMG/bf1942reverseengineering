/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1f24
 * Entry: 008f1f24
 * Naming: address-based
 */


float10 FUN_008f1f24(float *param_1,float param_2,float param_3)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    fVar2 = (float10)0.0;
  }
  else {
    if (*(char *)(in_ECX + 0x18) == '\0') {
      fVar1 = param_1[1];
    }
    else {
      fVar1 = *param_1;
    }
    fVar2 = (((float10)fVar1 - (float10)4.0) / (float10)param_3) * (float10)param_2;
  }
  return fVar2;
}


