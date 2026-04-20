/*
 * Program: BF1942_r.exe
 * Function: FUN_008eeedf
 * Entry: 008eeedf
 * Naming: address-based
 */


undefined4 FUN_008eeedf(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int **)(in_ECX + 0x40) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x40) + 0x5c))(param_1);
    *(float *)(in_ECX + 0x28) = (float)fVar1;
  }
  if (*(int **)(in_ECX + 0x44) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x44) + 0x5c))(param_1);
    *(float *)(in_ECX + 0x2c) = (float)fVar1;
  }
  if (*(int **)(in_ECX + 0x48) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x48) + 0x5c))(param_1);
    *(float *)(in_ECX + 0x30) = (float)fVar1;
  }
  if (*(int **)(in_ECX + 0x4c) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x4c) + 0x5c))(param_1);
    *(float *)(in_ECX + 0x34) = (float)fVar1;
  }
  return 1;
}


