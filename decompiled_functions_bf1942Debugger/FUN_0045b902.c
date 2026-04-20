/*
 * Program: BF1942_r.exe
 * Function: FUN_0045b902
 * Entry: 0045b902
 * Naming: address-based
 */


undefined4 FUN_0045b902(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    thunk_FUN_004759fd();
  }
  return 0;
}


