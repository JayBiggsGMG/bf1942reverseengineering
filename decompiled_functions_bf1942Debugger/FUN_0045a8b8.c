/*
 * Program: BF1942_r.exe
 * Function: FUN_0045a8b8
 * Entry: 0045a8b8
 * Naming: address-based
 */


undefined4 FUN_0045a8b8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_004710fa(1);
  }
  return 0;
}


