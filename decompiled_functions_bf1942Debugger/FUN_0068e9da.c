/*
 * Program: BF1942_r.exe
 * Function: FUN_0068e9da
 * Entry: 0068e9da
 * Naming: address-based
 */


void FUN_0068e9da(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0068ba42();
  uVar2 = FUN_0068baf0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0068d9c6(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_0068e746(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


