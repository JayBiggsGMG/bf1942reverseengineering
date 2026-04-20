/*
 * Program: BF1942_r.exe
 * Function: FUN_007f337a
 * Entry: 007f337a
 * Naming: address-based
 */


void FUN_007f337a(void)

{
  int in_ECX;
  undefined4 uVar1;
  
  uVar1 = 0xff00ff;
  FUN_007f2d73(0xff00ff);
  FUN_00845f87(uVar1);
  *(undefined4 *)(in_ECX + 0x68) = 0;
  return;
}


