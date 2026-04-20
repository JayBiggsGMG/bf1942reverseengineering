/*
 * Program: BF1942_r.exe
 * Function: FUN_006ec8ea
 * Entry: 006ec8ea
 * Naming: address-based
 */


void FUN_006ec8ea(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006e9a77();
  uVar2 = FUN_006e9bd2();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006ebf03(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006ec495(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


