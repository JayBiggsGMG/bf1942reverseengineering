/*
 * Program: BF1942_r.exe
 * Function: FUN_008c1a56
 * Entry: 008c1a56
 * Naming: address-based
 */


void FUN_008c1a56(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_008c1372();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -8;
  }
  return;
}


