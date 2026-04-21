// Function: FUN_00830ed0
// Address: 00830ed0


undefined4 FUN_00830ed0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  
  iVar1 = *(int *)(param_1 + 4);
  bVar4 = false;
  bVar5 = false;
  bVar6 = false;
  uVar7 = 0;
  do {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 8) - iVar1 >> 2) <= uVar7)) {
      return 1;
    }
    if (!bVar5) {
      piVar2 = *(int **)(iVar1 + uVar7 * 4);
      iVar3 = *param_2;
      if (((*piVar2 == iVar3) || (piVar2[1] == iVar3)) || (piVar2[2] == iVar3)) {
        bVar5 = true;
      }
    }
    if (!bVar6) {
      piVar2 = *(int **)(iVar1 + uVar7 * 4);
      iVar3 = param_2[1];
      if (((*piVar2 == iVar3) || (piVar2[1] == iVar3)) || (piVar2[2] == iVar3)) {
        bVar6 = true;
      }
    }
    if (!bVar4) {
      piVar2 = *(int **)(iVar1 + uVar7 * 4);
      iVar3 = param_2[2];
      if (((*piVar2 == iVar3) || (piVar2[1] == iVar3)) || (piVar2[2] == iVar3)) {
        bVar4 = true;
      }
    }
    if (bVar5) {
      if ((bVar6) && (bVar4)) {
        return 0;
      }
    }
    uVar7 = uVar7 + 1;
  } while( true );
}


