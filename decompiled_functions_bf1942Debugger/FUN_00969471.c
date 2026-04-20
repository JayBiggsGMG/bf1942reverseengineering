/*
 * Program: BF1942_r.exe
 * Function: FUN_00969471
 * Entry: 00969471
 * Naming: address-based
 */


int FUN_00969471(int param_1)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 4) + in_EDX * 4);
  while( true ) {
    while( true ) {
      if (iVar1 == 0) {
        return 0;
      }
      if (*(int *)(iVar1 + 0xc) == in_EDX) break;
      if (*(int *)(iVar1 + 0xc) == param_1) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + 0x18);
    }
    if (*(int *)(iVar1 + 0x10) == param_1) break;
    iVar1 = *(int *)(iVar1 + 0x14);
  }
  return iVar1;
}


