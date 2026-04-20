/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_005b0bb2
 * Entry: 005b0bae
 * Naming: address-based
 */


int thunk_FUN_005b0bb2(void)

{
  int in_ECX;
  int iVar1;
  
  do {
    iVar1 = in_ECX;
    in_ECX = *(int *)(iVar1 + 0x2d0);
  } while (in_ECX != 0);
  return iVar1 + 0x2c7;
}


