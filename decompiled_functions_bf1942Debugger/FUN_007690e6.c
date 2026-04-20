/*
 * Program: BF1942_r.exe
 * Function: FUN_007690e6
 * Entry: 007690e6
 * Naming: address-based
 */


undefined4 FUN_007690e6(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  return *(undefined4 *)(in_ECX + 0x14);
}


