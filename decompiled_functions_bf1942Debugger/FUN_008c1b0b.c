/*
 * Program: BF1942_r.exe
 * Function: FUN_008c1b0b
 * Entry: 008c1b0b
 * Naming: address-based
 */


void FUN_008c1b0b(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_008c1372();
  uVar2 = FUN_008c135f();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008c184a(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008c1a87(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


