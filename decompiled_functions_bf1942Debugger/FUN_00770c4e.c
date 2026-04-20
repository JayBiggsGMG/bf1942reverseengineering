/*
 * Program: BF1942_r.exe
 * Function: FUN_00770c4e
 * Entry: 00770c4e
 * Naming: address-based
 */


undefined4 FUN_00770c4e(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 < 0x501) {
    if (iVar1 == 0x500) {
      return 5;
    }
    if (iVar1 == 0x280) {
      return 1;
    }
    if (iVar1 == 800) {
      return 2;
    }
    if (iVar1 == 0x400) {
      return 3;
    }
    if (iVar1 == 0x480) {
      return 4;
    }
  }
  else {
    if (iVar1 == 0x640) {
      return 6;
    }
    if (iVar1 == 0x780) {
      return 7;
    }
    if (iVar1 == 0x800) {
      return 8;
    }
  }
  *param_1 = 800;
  return 2;
}


