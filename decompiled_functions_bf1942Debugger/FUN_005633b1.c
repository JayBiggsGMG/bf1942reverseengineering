/*
 * Program: BF1942_r.exe
 * Function: FUN_005633b1
 * Entry: 005633b1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005633b1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    _DAT_00bfc9fc = FUN_00921ea8(uVar1);
    _DAT_00bfca00 = FUN_00921ea8();
  }
  return 0;
}


