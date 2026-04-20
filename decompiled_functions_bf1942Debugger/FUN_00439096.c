/*
 * Program: BF1942_r.exe
 * Function: FUN_00439096
 * Entry: 00439096
 * Naming: address-based
 */


undefined4 FUN_00439096(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_00497221();
  }
  return 0;
}


