/*
 * Program: BF1942_r.exe
 * Function: FUN_004240a3
 * Entry: 004240a3
 * Naming: address-based
 */


undefined4 FUN_004240a3(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + 1;
  return *(undefined4 *)(in_ECX + 0x3c);
}


