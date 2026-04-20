/*
 * Program: BF1942_r.exe
 * Function: FUN_008e46cd
 * Entry: 008e46cd
 * Naming: address-based
 */


undefined4 FUN_008e46cd(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = FUN_008e3f6c();
  if (param_1 < uVar1) {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x54) + param_1 * 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


