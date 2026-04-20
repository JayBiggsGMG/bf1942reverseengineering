/*
 * Program: BF1942_r.exe
 * Function: FUN_0043353e
 * Entry: 0043353e
 * Naming: address-based
 */


undefined4 FUN_0043353e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_004b1eef();
  }
  return 0;
}


