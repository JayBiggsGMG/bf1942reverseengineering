/*
 * Program: BF1942_r.exe
 * Function: FUN_00901ea2
 * Entry: 00901ea2
 * Naming: address-based
 */


int FUN_00901ea2(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_009013fe();
  if (iVar1 == 0) {
    return 0;
  }
  return in_ECX + 1;
}


