/*
 * Program: BF1942_r.exe
 * Function: FUN_00686c04
 * Entry: 00686c04
 * Naming: address-based
 */


bool FUN_00686c04(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX == (int *)0x0) {
    return false;
  }
  iVar1 = (**(code **)(*in_ECX + 0xc))();
  return iVar1 == 0x94a5;
}


