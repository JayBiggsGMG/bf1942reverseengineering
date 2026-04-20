/*
 * Program: BF1942_r.exe
 * Function: FUN_006ec89a
 * Entry: 006ec89a
 * Naming: address-based
 */


void FUN_006ec89a(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006e9bb3();
  uVar2 = FUN_006e9b9d();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006ebedc(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006ec40d(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


