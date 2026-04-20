/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004718d7
 * Entry: 004036d4
 * Naming: address-based
 */


void thunk_FUN_004718d7(undefined1 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x3ee) == '\0') {
    thunk_FUN_004a5892();
    return;
  }
  *(undefined1 *)(in_ECX + 0xa29) = param_1;
  return;
}


