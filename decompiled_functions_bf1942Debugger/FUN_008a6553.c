/*
 * Program: BF1942_r.exe
 * Function: FUN_008a6553
 * Entry: 008a6553
 * Naming: address-based
 */


void FUN_008a6553(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_008a0647();
  uVar2 = FUN_008a0758();
  if (uVar1 < uVar2) {
    uVar3 = FUN_008a5305(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_008a609b(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


