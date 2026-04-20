/*
 * Program: BF1942_r.exe
 * Function: FUN_0050cb1a
 * Entry: 0050cb1a
 * Naming: address-based
 */


undefined4 FUN_0050cb1a(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (in_ECX == (int *)0x0) {
    return 0;
  }
  uVar1 = (**(code **)(*in_ECX + 8))(0xc49d);
  return uVar1;
}


