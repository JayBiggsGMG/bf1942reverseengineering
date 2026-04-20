/*
 * Program: BF1942_r.exe
 * Function: FUN_00831590
 * Entry: 00831590
 * Naming: address-based
 */


undefined4 FUN_00831590(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + param_1 * 0xc + 0x10);
  FUN_00619eba();
  return uVar1;
}


