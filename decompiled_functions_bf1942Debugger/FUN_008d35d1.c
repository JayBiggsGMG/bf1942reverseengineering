/*
 * Program: BF1942_r.exe
 * Function: FUN_008d35d1
 * Entry: 008d35d1
 * Naming: address-based
 */


void FUN_008d35d1(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(int *)(in_ECX + 0x4c) < 0) {
    uVar1 = FUN_008d3192();
    *(undefined4 *)(in_ECX + 0x4c) = uVar1;
  }
  param_1[3] = *(undefined4 *)(in_ECX + 0x4c);
  fVar2 = (float10)(**(code **)(*DAT_00c54448 + 0x44))
                             ((float)*(int *)(in_ECX + 0x1c),(float)*(int *)(in_ECX + 0x24));
  uVar1 = *(undefined4 *)(in_ECX + 0x24);
  *param_1 = *(undefined4 *)(in_ECX + 0x1c);
  param_1[1] = (float)fVar2;
  param_1[2] = uVar1;
  *(float *)(in_ECX + 0x20) = (float)fVar2;
  return;
}


