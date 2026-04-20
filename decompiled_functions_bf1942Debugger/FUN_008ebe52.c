/*
 * Program: BF1942_r.exe
 * Function: FUN_008ebe52
 * Entry: 008ebe52
 * Naming: address-based
 */


undefined4 FUN_008ebe52(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int **)(in_ECX + 0x10) == (int *)0x0) {
    fVar1 = (float10)param_4 * (float10)*(float *)(in_ECX + 0xc);
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x10) + 0x5c))(param_1);
    fVar1 = fVar1 * (float10)*(float *)(in_ECX + 0xc) * (float10)param_3;
  }
  *(float *)(in_ECX + 0x18) = (float)((float10)*(float *)(in_ECX + 0x18) - fVar1);
  return 1;
}


