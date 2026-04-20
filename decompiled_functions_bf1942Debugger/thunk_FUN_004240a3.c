/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004240a3
 * Entry: 0040ac90
 * Naming: address-based
 */


undefined4 thunk_FUN_004240a3(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + 1;
  return *(undefined4 *)(in_ECX + 0x3c);
}


