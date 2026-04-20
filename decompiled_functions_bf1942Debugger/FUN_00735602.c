/*
 * Program: BF1942_r.exe
 * Function: FUN_00735602
 * Entry: 00735602
 * Naming: address-based
 */


void FUN_00735602(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = FUN_00921ea8();
  uVar2 = FUN_00921ea8();
  uVar3 = FUN_00921ea8();
  *param_1 = ((uVar1 | 0xffffff00) << 8 | uVar2) << 8 | uVar3;
  return;
}


