/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0c1f
 * Entry: 005b0c1f
 * Naming: address-based
 */


int FUN_005b0c1f(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2d0) != 0) {
    iVar1 = thunk_FUN_005b0c0e();
    return iVar1;
  }
  return in_ECX + 0x184;
}


