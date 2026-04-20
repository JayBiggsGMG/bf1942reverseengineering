/*
 * Program: BF1942_r.exe
 * Function: FUN_006ac234
 * Entry: 006ac234
 * Naming: address-based
 */


void FUN_006ac234(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006aa846();
  uVar2 = FUN_006aa833();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006abf21(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006ac12a(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


