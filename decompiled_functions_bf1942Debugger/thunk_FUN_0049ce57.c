/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049ce57
 * Entry: 004086b6
 * Naming: address-based
 */


int thunk_FUN_0049ce57(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x44;
}


