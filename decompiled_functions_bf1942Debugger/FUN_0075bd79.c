/*
 * Program: BF1942_r.exe
 * Function: FUN_0075bd79
 * Entry: 0075bd79
 * Naming: address-based
 */


void FUN_0075bd79(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3c) = param_1;
  uVar1 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 0x40) = uVar1;
  return;
}


