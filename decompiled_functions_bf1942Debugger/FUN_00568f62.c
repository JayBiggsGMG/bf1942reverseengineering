/*
 * Program: BF1942_r.exe
 * Function: FUN_00568f62
 * Entry: 00568f62
 * Naming: address-based
 */


void FUN_00568f62(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x50) == 0) && (iVar1 = FUN_006afb8a(), iVar1 != 0)) {
    return;
  }
  FUN_006afb8a();
  return;
}


