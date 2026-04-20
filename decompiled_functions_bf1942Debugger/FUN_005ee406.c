/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee406
 * Entry: 005ee406
 * Naming: address-based
 */


void FUN_005ee406(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  int in_ECX;
  
  if ((-1 < param_5) && (param_5 < *(int *)(in_ECX + 0x1fc))) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x1e8) + (*(int *)(in_ECX + 500) + param_5) * 4);
    *(undefined4 *)(iVar1 + 0x4c) = param_1;
    *(undefined4 *)(iVar1 + 0x50) = param_2;
    *(undefined4 *)(iVar1 + 0x54) = param_3;
    *(undefined4 *)(iVar1 + 0x58) = param_4;
  }
  return;
}


