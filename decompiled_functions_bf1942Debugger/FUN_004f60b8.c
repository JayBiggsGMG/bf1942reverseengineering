/*
 * Program: BF1942_r.exe
 * Function: FUN_004f60b8
 * Entry: 004f60b8
 * Naming: address-based
 */


void FUN_004f60b8(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = 0x3ff;
  if (param_1 < 0x3ff) {
    uVar1 = param_1;
  }
  *(uint *)(in_ECX + 200) = uVar1;
  return;
}


