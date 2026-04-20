/*
 * Program: BF1942_r.exe
 * Function: FUN_009001e6
 * Entry: 009001e6
 * Naming: address-based
 */


undefined4 FUN_009001e6(void)

{
  undefined4 uVar1;
  int *in_EDX;
  
  if (in_EDX == (int *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*in_EDX + 0x4c))();
  }
  return uVar1;
}


