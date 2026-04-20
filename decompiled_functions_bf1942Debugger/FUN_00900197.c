/*
 * Program: BF1942_r.exe
 * Function: FUN_00900197
 * Entry: 00900197
 * Naming: address-based
 */


undefined4 FUN_00900197(void)

{
  undefined4 uVar1;
  int *in_EDX;
  
  if (in_EDX == (int *)0x0) {
    return 1;
  }
  uVar1 = (**(code **)(*in_EDX + 0x40))();
  return uVar1;
}


