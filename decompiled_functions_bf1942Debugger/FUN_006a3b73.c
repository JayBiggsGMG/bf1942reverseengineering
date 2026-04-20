/*
 * Program: BF1942_r.exe
 * Function: FUN_006a3b73
 * Entry: 006a3b73
 * Naming: address-based
 */


void FUN_006a3b73(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = param_1[1];
  uVar3 = *param_2;
  uVar2 = param_2[1];
  *(undefined4 *)(in_ECX + 0xac) = *param_1;
  *(undefined4 *)(in_ECX + 0xb0) = uVar1;
  *(undefined4 *)(in_ECX + 0xb4) = uVar3;
  *(undefined4 *)(in_ECX + 0xb8) = uVar2;
  return;
}


