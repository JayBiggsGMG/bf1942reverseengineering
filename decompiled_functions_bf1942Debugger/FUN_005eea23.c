/*
 * Program: BF1942_r.exe
 * Function: FUN_005eea23
 * Entry: 005eea23
 * Naming: address-based
 */


void FUN_005eea23(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = param_1 * 0x10 + in_ECX;
  *(undefined4 *)(iVar1 + 0x18) = param_2;
  *(undefined4 *)((param_1 + 2) * 0x10 + in_ECX) = param_4;
  *(undefined4 *)(iVar1 + 0x1c) = param_3;
  *(undefined4 *)(iVar1 + 0x24) = param_5;
  return;
}


