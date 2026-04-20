/*
 * Program: BF1942_r.exe
 * Function: FUN_0068f695
 * Entry: 0068f695
 * Naming: address-based
 */


void FUN_0068f695(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0068ba69();
  uVar2 = FUN_0068bb47();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0068ea2a(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0068f1f1(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


