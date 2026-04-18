// Function: FUN_00830bc0
// Address: 00830bc0


uint FUN_00830bc0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_c = -1;
  local_8 = 0xffffffff;
  iVar1 = *(int *)(param_1 + 4);
  local_14 = 0;
  do {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 8) - iVar1 >> 2) <= local_14)) {
      if (local_c == 0) {
        return 0xffffffff;
      }
      return local_8;
    }
    piVar2 = *(int **)(iVar1 + local_14 * 4);
    iVar3 = *piVar2;
    iVar7 = *(int *)(param_2 + 4);
    iVar6 = *(int *)(iVar7 + iVar3 * 4);
    iVar4 = piVar2[1];
    local_10 = 0;
    while (iVar6 != 0) {
      if (*(int *)(iVar6 + 0xc) == iVar3) {
        if (*(int *)(iVar6 + 0x10) == iVar4) goto LAB_00830c42;
        iVar6 = *(int *)(iVar6 + 0x14);
      }
      else {
        if (*(int *)(iVar6 + 0xc) == iVar4) goto LAB_00830c42;
        iVar6 = *(int *)(iVar6 + 0x18);
      }
    }
    iVar6 = 0;
    if (iVar3 == iVar4) {
LAB_00830c54:
      local_10 = 1;
    }
    else {
LAB_00830c42:
      piVar8 = *(int **)(iVar6 + 4);
      if (piVar8 == piVar2) {
        piVar8 = *(int **)(iVar6 + 8);
      }
      if (piVar8 == (int *)0x0) goto LAB_00830c54;
    }
    iVar6 = *(int *)(iVar7 + iVar4 * 4);
    iVar5 = piVar2[2];
    while (iVar6 != 0) {
      if (*(int *)(iVar6 + 0xc) == iVar4) {
        if (*(int *)(iVar6 + 0x10) == iVar5) goto LAB_00830c88;
        iVar6 = *(int *)(iVar6 + 0x14);
      }
      else {
        if (*(int *)(iVar6 + 0xc) == iVar5) goto LAB_00830c88;
        iVar6 = *(int *)(iVar6 + 0x18);
      }
    }
    iVar6 = 0;
    if (iVar4 == iVar5) {
LAB_00830c9a:
      local_10 = local_10 + 1;
    }
    else {
LAB_00830c88:
      piVar8 = *(int **)(iVar6 + 4);
      if (piVar8 == piVar2) {
        piVar8 = *(int **)(iVar6 + 8);
      }
      if (piVar8 == (int *)0x0) goto LAB_00830c9a;
    }
    iVar7 = *(int *)(iVar7 + iVar5 * 4);
    while (iVar7 != 0) {
      if (*(int *)(iVar7 + 0xc) == iVar5) {
        if (*(int *)(iVar7 + 0x10) == iVar3) goto LAB_00830cd2;
        iVar7 = *(int *)(iVar7 + 0x14);
      }
      else {
        if (*(int *)(iVar7 + 0xc) == iVar3) goto LAB_00830cd2;
        iVar7 = *(int *)(iVar7 + 0x18);
      }
    }
    iVar7 = 0;
    if (iVar5 == iVar3) {
LAB_00830ce4:
      local_10 = local_10 + 1;
    }
    else {
LAB_00830cd2:
      piVar8 = *(int **)(iVar7 + 4);
      if (piVar8 == piVar2) {
        piVar8 = *(int **)(iVar7 + 8);
      }
      if (piVar8 == (int *)0x0) goto LAB_00830ce4;
    }
    if (local_c < local_10) {
      local_8 = local_14;
      local_c = local_10;
    }
    local_14 = local_14 + 1;
  } while( true );
}


