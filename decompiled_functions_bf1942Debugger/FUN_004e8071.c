/*
 * Program: BF1942_r.exe
 * Function: FUN_004e8071
 * Entry: 004e8071
 * Naming: address-based
 */


void FUN_004e8071(int param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  FUN_004e731c(param_1,1);
  if (param_1 + -8 < 0x20) {
    uVar2 = 1 << ((byte)(param_1 + -8) & 0x1f);
    uVar1 = *(uint *)(in_ECX + 0xc) & uVar2;
  }
  else {
    uVar2 = 1 << ((char)param_1 - 0x28U & 0x1f);
    uVar1 = *(uint *)(in_ECX + 0x10) & uVar2;
  }
  FUN_004e7f57(param_1,CONCAT31((int3)(uVar2 >> 8),uVar1 != 0));
  return;
}


