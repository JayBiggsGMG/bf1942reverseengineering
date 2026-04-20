/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00496d46
 * Entry: 00408053
 * Naming: address-based
 */


undefined4 thunk_FUN_00496d46(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x6dc) != 1) && (*(int *)(in_ECX + 0x6dc) != 4)) {
    return 0;
  }
  return 1;
}


