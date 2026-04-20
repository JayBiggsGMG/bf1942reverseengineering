/*
 * Program: BF1942_r.exe
 * Function: FUN_00809838
 * Entry: 00809838
 * Naming: address-based
 */


void FUN_00809838(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00808e3f();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = uVar1;
  return;
}


