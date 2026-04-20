/*
 * Program: BF1942_r.exe
 * Function: FUN_0088e12a
 * Entry: 0088e12a
 * Naming: address-based
 */


void FUN_0088e12a(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0088bd4d();
  uVar2 = FUN_0088bd79();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0088de5b(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0088e099(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


