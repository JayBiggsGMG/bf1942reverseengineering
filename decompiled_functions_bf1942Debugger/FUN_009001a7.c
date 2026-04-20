/*
 * Program: BF1942_r.exe
 * Function: FUN_009001a7
 * Entry: 009001a7
 * Naming: address-based
 */


undefined4 FUN_009001a7(void)

{
  undefined4 uVar1;
  int *in_EDX;
  
  if (in_EDX == (int *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*in_EDX + 0x44))();
  }
  return uVar1;
}


