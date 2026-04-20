/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00496dca
 * Entry: 0040be65
 * Naming: address-based
 */


undefined4 thunk_FUN_00496dca(void)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x6dc) != 0) {
    cVar1 = thunk_FUN_00496d46();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


