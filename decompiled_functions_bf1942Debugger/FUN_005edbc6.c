/*
 * Program: BF1942_r.exe
 * Function: FUN_005edbc6
 * Entry: 005edbc6
 * Naming: address-based
 */


void FUN_005edbc6(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = FUN_005ec261();
  uVar2 = FUN_005ec24e();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005ed8c9(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  else {
    FUN_005edb60(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  return;
}


