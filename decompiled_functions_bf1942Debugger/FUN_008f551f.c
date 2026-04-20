/*
 * Program: BF1942_r.exe
 * Function: FUN_008f551f
 * Entry: 008f551f
 * Naming: address-based
 */


int FUN_008f551f(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0090953d();
  if (iVar1 == 0) {
    return 0;
  }
  return in_ECX + 1;
}


