/*
 * Program: BF1942_r.exe
 * Function: FUN_008c1ce7
 * Entry: 008c1ce7
 * Naming: address-based
 */


void FUN_008c1ce7(void)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar2 = 0;
  if (0 < in_ECX[1]) {
    do {
      iVar1 = *in_ECX;
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          local_8 = iVar1 * iVar2 + iVar3;
          if (*(int *)(in_ECX[2] + local_8 * 4) == 0) {
            thunk_FUN_0048362f(&local_8);
          }
          iVar1 = *in_ECX;
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < in_ECX[1]);
  }
  return;
}


