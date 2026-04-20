/*
 * Program: BF1942_r.exe
 * Function: FUN_006d0027
 * Entry: 006d0027
 * Naming: address-based
 */


void FUN_006d0027(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006cd7d1();
  uVar2 = FUN_006cd7be();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006cf16c(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006cfd57(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


