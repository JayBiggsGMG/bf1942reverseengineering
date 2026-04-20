/*
 * Program: BF1942_r.exe
 * Function: FUN_004694a9
 * Entry: 004694a9
 * Naming: address-based
 */


undefined4 FUN_004694a9(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_004719d0();
  }
  return 0;
}


