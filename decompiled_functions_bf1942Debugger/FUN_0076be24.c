/*
 * Program: BF1942_r.exe
 * Function: FUN_0076be24
 * Entry: 0076be24
 * Naming: address-based
 */


undefined4 FUN_0076be24(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x98) != '\0') {
    iVar1 = FUN_0076b44b(0,2);
    if (iVar1 != 0) {
      *(undefined1 *)(in_ECX + 0x99) = 1;
      return 1;
    }
  }
  return 0;
}


