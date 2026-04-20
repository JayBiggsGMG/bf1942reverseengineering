/*
 * Program: BF1942_r.exe
 * Function: FUN_0091a818
 * Entry: 0091a818
 * Naming: address-based
 */


void FUN_0091a818(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_00918622();
  uVar2 = FUN_00918661();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0091a088(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0091a66e(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


