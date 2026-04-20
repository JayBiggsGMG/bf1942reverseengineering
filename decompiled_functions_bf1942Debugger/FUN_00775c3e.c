/*
 * Program: BF1942_r.exe
 * Function: FUN_00775c3e
 * Entry: 00775c3e
 * Naming: address-based
 */


undefined4 FUN_00775c3e(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if ((((0 < *(int *)(in_ECX + 0x14)) || (0 < *(int *)(in_ECX + 0x18))) ||
      (0 < *(int *)(in_ECX + 0x1c))) ||
     ((*(char *)(in_ECX + 0x329) != '\0' || (0 < *(int *)(DAT_00c1de90 + 0x2d0))))) {
    uVar1 = 1;
  }
  return uVar1;
}


