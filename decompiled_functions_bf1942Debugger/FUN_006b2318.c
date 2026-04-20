/*
 * Program: BF1942_r.exe
 * Function: FUN_006b2318
 * Entry: 006b2318
 * Naming: address-based
 */


void FUN_006b2318(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005d3dd0();
  uVar2 = FUN_006ae68b();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006b160b(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006b1d03(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


