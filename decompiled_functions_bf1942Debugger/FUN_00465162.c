/*
 * Program: BF1942_r.exe
 * Function: FUN_00465162
 * Entry: 00465162
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00465162(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    _DAT_00bfde64 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
  }
  return 0;
}


