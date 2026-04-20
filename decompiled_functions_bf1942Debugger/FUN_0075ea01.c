/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ea01
 * Entry: 0075ea01
 * Naming: address-based
 */


void FUN_0075ea01(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x14) + -4 + param_2 * 4);
  }
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x14) + param_2 * 4);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}


