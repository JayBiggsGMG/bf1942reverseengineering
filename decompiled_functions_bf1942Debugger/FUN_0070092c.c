/*
 * Program: BF1942_r.exe
 * Function: FUN_0070092c
 * Entry: 0070092c
 * Naming: address-based
 */


undefined4 FUN_0070092c(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    return 0;
  }
  FUN_0070087c();
  return *(undefined4 *)(in_ECX + 0x14);
}


