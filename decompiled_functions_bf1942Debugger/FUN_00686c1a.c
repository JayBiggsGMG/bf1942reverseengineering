/*
 * Program: BF1942_r.exe
 * Function: FUN_00686c1a
 * Entry: 00686c1a
 * Naming: address-based
 */


bool FUN_00686c1a(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX == (int *)0x0) {
    return false;
  }
  iVar1 = (**(code **)(*in_ECX + 0xc))();
  return iVar1 == 0x94a1;
}


