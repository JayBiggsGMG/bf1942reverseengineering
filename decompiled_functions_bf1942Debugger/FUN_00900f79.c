/*
 * Program: BF1942_r.exe
 * Function: FUN_00900f79
 * Entry: 00900f79
 * Naming: address-based
 */


undefined4 FUN_00900f79(void)

{
  undefined4 uVar1;
  int *in_EDX;
  
  if (in_EDX == (int *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*in_EDX + 0x40))();
  }
  return uVar1;
}


