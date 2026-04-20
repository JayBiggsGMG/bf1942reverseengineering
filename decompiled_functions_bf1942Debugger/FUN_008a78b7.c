/*
 * Program: BF1942_r.exe
 * Function: FUN_008a78b7
 * Entry: 008a78b7
 * Naming: address-based
 */


void FUN_008a78b7(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      FUN_008a781b(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 4));
  }
  return;
}


