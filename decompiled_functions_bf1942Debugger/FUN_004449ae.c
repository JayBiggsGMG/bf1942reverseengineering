/*
 * Program: BF1942_r.exe
 * Function: FUN_004449ae
 * Entry: 004449ae
 * Naming: address-based
 */


undefined4 FUN_004449ae(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_0048638a();
  }
  return 0;
}


