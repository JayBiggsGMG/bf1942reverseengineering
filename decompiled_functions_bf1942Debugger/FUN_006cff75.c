/*
 * Program: BF1942_r.exe
 * Function: FUN_006cff75
 * Entry: 006cff75
 * Naming: address-based
 */


void FUN_006cff75(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006cd57f();
  uVar2 = FUN_006cd5dd();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006cf081(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006cfcb4(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


