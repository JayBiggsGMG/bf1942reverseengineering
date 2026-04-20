/*
 * Program: BF1942_r.exe
 * Function: FUN_00686bd9
 * Entry: 00686bd9
 * Naming: address-based
 */


undefined4 FUN_00686bd9(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX == (int *)0x0) {
    return 0;
  }
  iVar1 = (**(code **)(*in_ECX + 0xc))();
  if ((iVar1 != 0x949d) && (iVar1 = (**(code **)(*in_ECX + 0xc))(), iVar1 != 0x948a)) {
    return 0;
  }
  return 1;
}


