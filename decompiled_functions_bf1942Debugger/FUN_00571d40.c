/*
 * Program: BF1942_r.exe
 * Function: FUN_00571d40
 * Entry: 00571d40
 * Naming: address-based
 */


void FUN_00571d40(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_0056a51b();
  uVar2 = FUN_0056a5f3();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00570c85(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_00571b56(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


