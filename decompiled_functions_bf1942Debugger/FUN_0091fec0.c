/*
 * Program: BF1942_r.exe
 * Function: FUN_0091fec0
 * Entry: 0091fec0
 * Naming: address-based
 */


undefined4 FUN_0091fec0(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_0091fbe6();
  if (iVar1 != 0) {
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + uVar3 * 4) + 8))();
      if (iVar1 == param_1) {
        return 1;
      }
      uVar3 = uVar3 + 1;
      uVar2 = FUN_0091fbe6();
    } while (uVar3 < uVar2);
  }
  return 0;
}


