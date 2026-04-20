/*
 * Program: BF1942_r.exe
 * Function: FUN_004f420f
 * Entry: 004f420f
 * Naming: address-based
 */


void FUN_004f420f(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004ef056();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  }
  return;
}


