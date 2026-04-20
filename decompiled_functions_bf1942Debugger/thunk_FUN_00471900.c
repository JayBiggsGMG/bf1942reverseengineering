/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00471900
 * Entry: 00404cdc
 * Naming: address-based
 */


undefined1 thunk_FUN_00471900(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x3ee) == '\0') {
    return *(undefined1 *)(*(int *)(in_ECX + 0x2d8) + 0xe3);
  }
  return *(undefined1 *)(in_ECX + 0xa29);
}


