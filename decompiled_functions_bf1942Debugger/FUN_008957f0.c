/*
 * Program: BF1942_r.exe
 * Function: FUN_008957f0
 * Entry: 008957f0
 * Naming: address-based
 */


void FUN_008957f0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0088eccb();
  uVar2 = FUN_0088ecb8();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00891104(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00893282(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


