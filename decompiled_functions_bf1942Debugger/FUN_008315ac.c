/*
 * Program: BF1942_r.exe
 * Function: FUN_008315ac
 * Entry: 008315ac
 * Naming: address-based
 */


undefined4 FUN_008315ac(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + param_1 * 0xc + 0x28);
  FUN_00619eba();
  return uVar1;
}


