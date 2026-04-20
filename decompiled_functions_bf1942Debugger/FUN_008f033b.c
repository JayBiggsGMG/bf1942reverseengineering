/*
 * Program: BF1942_r.exe
 * Function: FUN_008f033b
 * Entry: 008f033b
 * Naming: address-based
 */


float10 FUN_008f033b(undefined4 param_1,float param_2,float param_3)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    fVar1 = (float10)0.0;
  }
  else {
    fVar1 = ((float10)*(int *)(in_ECX + 0x1c) / (float10)param_3) * (float10)param_2;
  }
  return fVar1;
}


