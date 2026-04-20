/*
 * Program: BF1942_r.exe
 * Function: FUN_00459607
 * Entry: 00459607
 * Naming: address-based
 */


undefined4 FUN_00459607(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_00470831();
  }
  return 0;
}


