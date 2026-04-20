/*
 * Program: BF1942_r.exe
 * Function: FUN_007877df
 * Entry: 007877df
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007877df(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x40);
  if (iVar1 == 0x280) {
    _DAT_00bfe8d0 = param_1;
  }
  else if (iVar1 == 0x400) {
    _DAT_00bfe8d4 = param_1;
  }
  else if (iVar1 == 0x480) {
    _DAT_00bfe8d8 = param_1;
  }
  else {
    if (iVar1 != 0x500) {
      return;
    }
    _DAT_00bfe8dc = param_1;
  }
  FUN_00787030();
  FUN_00692cd6();
  return;
}


