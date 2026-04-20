/*
 * Program: BF1942_r.exe
 * Function: FUN_005ee2c3
 * Entry: 005ee2c3
 * Naming: address-based
 */


void FUN_005ee2c3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  int in_ECX;
  
  if ((-1 < param_5) && (param_5 < *(int *)(in_ECX + 500))) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x1e8) + param_5 * 4);
    *(undefined4 *)(iVar1 + 0x3c) = param_1;
    *(undefined4 *)(iVar1 + 0x40) = param_2;
    *(undefined4 *)(iVar1 + 0x44) = param_3;
    *(undefined4 *)(iVar1 + 0x48) = param_4;
  }
  return;
}


