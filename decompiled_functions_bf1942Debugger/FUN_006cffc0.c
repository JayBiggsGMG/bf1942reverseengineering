/*
 * Program: BF1942_r.exe
 * Function: FUN_006cffc0
 * Entry: 006cffc0
 * Naming: address-based
 */


void FUN_006cffc0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006cd66d();
  uVar2 = FUN_006cd65a();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006cf0d9(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006cfd15(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


