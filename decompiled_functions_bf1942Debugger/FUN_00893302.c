/*
 * Program: BF1942_r.exe
 * Function: FUN_00893302
 * Entry: 00893302
 * Naming: address-based
 */


void FUN_00893302(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_007ff672();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
  }
  return;
}


