/*
 * Program: BF1942_r.exe
 * Function: FUN_004391e4
 * Entry: 004391e4
 * Naming: address-based
 */


undefined4 FUN_004391e4(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_00497264();
  }
  return 0;
}


