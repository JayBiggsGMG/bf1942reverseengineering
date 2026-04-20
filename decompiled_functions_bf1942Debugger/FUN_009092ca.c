/*
 * Program: BF1942_r.exe
 * Function: FUN_009092ca
 * Entry: 009092ca
 * Naming: address-based
 */


uint FUN_009092ca(void)

{
  uint in_EAX;
  uint uVar1;
  int *in_EDX;
  
  if (in_EDX == (int *)0x0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    uVar1 = (**(code **)(*in_EDX + 0x40))();
  }
  return uVar1;
}


