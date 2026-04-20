/*
 * Program: BF1942_r.exe
 * Function: FUN_008d2e4d
 * Entry: 008d2e4d
 * Naming: address-based
 */


uint FUN_008d2e4d(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar1 = abs(*param_1 - *(int *)(in_ECX + 0x34));
  uVar2 = uVar1;
  if (((int)uVar1 <= *(int *)(in_ECX + 4)) &&
     (uVar2 = abs(param_1[2] - *(int *)(in_ECX + 0x3c)), (int)uVar2 <= *(int *)(in_ECX + 4))) {
    return CONCAT31((int3)(uVar2 + uVar1 >> 8),(int)(uVar2 + uVar1) <= *(int *)(in_ECX + 0x5c));
  }
  return uVar2 & 0xffffff00;
}


