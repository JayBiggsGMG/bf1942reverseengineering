/*
 * Program: BF1942_r.exe
 * Function: FUN_006afde3
 * Entry: 006afde3
 * Naming: address-based
 */


undefined4 FUN_006afde3(void)

{
  int iVar1;
  int in_ECX;
  
  if (-1 < *(int *)(in_ECX + 0x20)) {
    iVar1 = FUN_006af71c(*(int *)(in_ECX + 0x20));
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 0x2c);
    }
  }
  return 0;
}


