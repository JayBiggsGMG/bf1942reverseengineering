/*
 * Program: BF1942_r.exe
 * Function: FUN_006b0b26
 * Entry: 006b0b26
 * Naming: address-based
 */


void FUN_006b0b26(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_006ae730();
  if (iVar1 != 0) {
    iVar1 = *(int *)(in_ECX + 0x124);
    *(undefined4 *)(iVar1 + -0x34) = param_1;
    *(undefined4 *)(iVar1 + -0x28) = param_2;
    *(undefined4 *)(iVar1 + -0x24) = param_3;
  }
  return;
}


