/*
 * Program: BF1942_r.exe
 * Function: FUN_006e380b
 * Entry: 006e380b
 * Naming: address-based
 */


void FUN_006e380b(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006e228c();
  uVar2 = FUN_006e232a();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006e3113(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006e3432(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


