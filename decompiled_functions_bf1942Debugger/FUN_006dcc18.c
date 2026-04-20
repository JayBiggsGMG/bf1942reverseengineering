/*
 * Program: BF1942_r.exe
 * Function: FUN_006dcc18
 * Entry: 006dcc18
 * Naming: address-based
 */


void FUN_006dcc18(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006dad6b();
  uVar2 = FUN_006dadc2();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006dc739(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006dcb30(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


