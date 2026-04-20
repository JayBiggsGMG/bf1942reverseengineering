/*
 * Program: BF1942_r.exe
 * Function: FUN_0075e971
 * Entry: 0075e971
 * Naming: address-based
 */


void FUN_0075e971(int param_1,undefined4 param_2)

{
  int *in_ECX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_0075e811(param_2);
  fVar2 = (float10)(**(code **)(*in_ECX + 0x48))((float)fVar1,param_1);
  *(float *)(param_1 + 4) = (float)fVar2;
  *(float *)(param_1 + 8) = (float)fVar1;
  return;
}


