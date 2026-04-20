/*
 * Program: BF1942_r.exe
 * Function: FUN_00785a15
 * Entry: 00785a15
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00785a15(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x40);
  if (iVar1 == 0x280) {
    return (float10)_DAT_00bfe8d0;
  }
  if (iVar1 == 0x400) {
    return (float10)_DAT_00bfe8d4;
  }
  if (iVar1 != 0x480) {
    if (iVar1 == 0x500) {
      return (float10)_DAT_00bfe8dc;
    }
    if ((iVar1 != 0x780) && (iVar1 != 0x800)) {
      return (float10)1.0;
    }
  }
  return (float10)_DAT_00bfe8d8;
}


