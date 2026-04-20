/*
 * Program: BF1942_r.exe
 * Function: FUN_0059b99f
 * Entry: 0059b99f
 * Naming: address-based
 */


void FUN_0059b99f(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x4fc + param_2 * 4);
  uVar2 = *(undefined4 *)(in_ECX + 0x354 + param_2 * 4);
  uVar3 = *(undefined4 *)(in_ECX + 0x1ac + param_2 * 4);
  *param_1 = *(undefined4 *)(in_ECX + 4 + param_2 * 4);
  param_1[1] = uVar3;
  param_1[2] = uVar2;
  param_1[3] = uVar1;
  return;
}


