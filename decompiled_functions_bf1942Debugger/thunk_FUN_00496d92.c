/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00496d92
 * Entry: 004021f3
 * Naming: address-based
 */


undefined4 thunk_FUN_00496d92(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xfc) != 1) && (*(int *)(in_ECX + 0xfc) != 3)) {
    return 0;
  }
  return 1;
}


