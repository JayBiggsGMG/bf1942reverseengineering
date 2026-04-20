/*
 * Program: BF1942_r.exe
 * Function: FUN_0091a6cf
 * Entry: 0091a6cf
 * Naming: address-based
 */


void FUN_0091a6cf(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0091892f();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -8;
  }
  return;
}


