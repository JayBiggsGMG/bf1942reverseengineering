/*
 * Program: BF1942_r.exe
 * Function: FUN_0063f21d
 * Entry: 0063f21d
 * Naming: address-based
 */


int FUN_0063f21d(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  while( true ) {
    if (iVar1 == *(int *)(in_ECX + 8)) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x10) == param_1) break;
    iVar1 = iVar1 + 0x4c;
  }
  return iVar1;
}


