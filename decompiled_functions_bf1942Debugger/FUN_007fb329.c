/*
 * Program: BF1942_r.exe
 * Function: FUN_007fb329
 * Entry: 007fb329
 * Naming: address-based
 */


undefined4 FUN_007fb329(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x1c);
}


