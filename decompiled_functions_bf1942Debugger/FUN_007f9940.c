/*
 * Program: BF1942_r.exe
 * Function: FUN_007f9940
 * Entry: 007f9940
 * Naming: address-based
 */


undefined4 FUN_007f9940(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == *(int *)(in_ECX + 8)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x28);
}


