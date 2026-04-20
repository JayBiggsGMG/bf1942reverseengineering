/*
 * Program: BF1942_r.exe
 * Function: FUN_00969748
 * Entry: 00969748
 * Naming: address-based
 */


undefined4 FUN_00969748(int param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  uVar7 = 0;
  iVar5 = FUN_00967012();
  if (iVar5 != 0) {
    do {
      if (!bVar2) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar7 * 4);
        iVar5 = *param_2;
        if (((*piVar1 == iVar5) || (piVar1[1] == iVar5)) || (piVar1[2] == iVar5)) {
          bVar2 = true;
        }
      }
      if (!bVar3) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar7 * 4);
        iVar5 = param_2[1];
        if (((*piVar1 == iVar5) || (piVar1[1] == iVar5)) || (piVar1[2] == iVar5)) {
          bVar3 = true;
        }
      }
      if (!bVar4) {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar7 * 4);
        iVar5 = param_2[2];
        if (((*piVar1 == iVar5) || (piVar1[1] == iVar5)) || (piVar1[2] == iVar5)) {
          bVar4 = true;
        }
      }
      if (((bVar2) && (bVar3)) && (bVar4)) {
        return 0;
      }
      uVar7 = uVar7 + 1;
      uVar6 = FUN_00967012();
    } while (uVar7 < uVar6);
  }
  return 1;
}


