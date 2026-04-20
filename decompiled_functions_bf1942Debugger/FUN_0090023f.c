/*
 * Program: BF1942_r.exe
 * Function: FUN_0090023f
 * Entry: 0090023f
 * Naming: address-based
 */


undefined4 FUN_0090023f(void)

{
  undefined4 uVar1;
  int *in_EDX;
  
  if (in_EDX == (int *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*in_EDX + 0x58))();
  }
  return uVar1;
}


