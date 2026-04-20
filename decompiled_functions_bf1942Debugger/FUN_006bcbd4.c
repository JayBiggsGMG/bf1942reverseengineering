/*
 * Program: BF1942_r.exe
 * Function: FUN_006bcbd4
 * Entry: 006bcbd4
 * Naming: address-based
 */


void FUN_006bcbd4(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_006bb37e();
  uVar2 = FUN_006bb39a();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006bc2f5(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_006bc79b(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


