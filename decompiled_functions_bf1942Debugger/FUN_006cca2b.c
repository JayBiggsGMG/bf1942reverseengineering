/*
 * Program: BF1942_r.exe
 * Function: FUN_006cca2b
 * Entry: 006cca2b
 * Naming: address-based
 */


void FUN_006cca2b(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006ca5d0();
  uVar2 = FUN_006ca614();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006cbdd6(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006cc774(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


