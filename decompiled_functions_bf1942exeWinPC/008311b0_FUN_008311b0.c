// Function: FUN_008311b0
// Address: 008311b0


void FUN_008311b0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
  uVar5 = 0;
  do {
    iVar3 = *(int *)(param_2 + 0x10);
    if ((iVar3 == 0) || ((uint)(*(int *)(param_2 + 0x14) - iVar3 >> 2) <= uVar5)) {
      return;
    }
    puVar1 = (undefined4 *)(iVar3 + uVar5 * 4);
    iVar3 = param_1[1];
    iVar4 = 0;
    if (0 < iVar3) {
      piVar6 = (int *)*param_1;
      do {
        if (*piVar6 == *(int *)*puVar1) goto LAB_00831222;
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar4 < iVar3);
    }
    uVar2 = *(undefined4 *)*puVar1;
    for (iVar3 = iVar3 + -2; -1 < iVar3; iVar3 = iVar3 + -1) {
      *(undefined4 *)(*param_1 + iVar3 * 4 + 4) = *(undefined4 *)(*param_1 + iVar3 * 4);
    }
    *(undefined4 *)*param_1 = uVar2;
LAB_00831222:
    piVar6 = (int *)(*(int *)(param_2 + 0x10) + uVar5 * 4);
    iVar3 = param_1[1];
    iVar4 = 0;
    if (0 < iVar3) {
      piVar7 = (int *)*param_1;
      do {
        if (*piVar7 == *(int *)(*piVar6 + 4)) goto LAB_0083126a;
        iVar4 = iVar4 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar4 < iVar3);
    }
    uVar2 = *(undefined4 *)(*piVar6 + 4);
    for (iVar3 = iVar3 + -2; -1 < iVar3; iVar3 = iVar3 + -1) {
      *(undefined4 *)(*param_1 + iVar3 * 4 + 4) = *(undefined4 *)(*param_1 + iVar3 * 4);
    }
    *(undefined4 *)*param_1 = uVar2;
LAB_0083126a:
    piVar6 = (int *)(*(int *)(param_2 + 0x10) + uVar5 * 4);
    iVar3 = param_1[1];
    iVar4 = 0;
    if (0 < iVar3) {
      piVar7 = (int *)*param_1;
      do {
        if (*piVar7 == *(int *)(*piVar6 + 8)) goto LAB_008312b2;
        iVar4 = iVar4 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar4 < iVar3);
    }
    uVar2 = *(undefined4 *)(*piVar6 + 8);
    for (iVar3 = iVar3 + -2; -1 < iVar3; iVar3 = iVar3 + -1) {
      *(undefined4 *)(*param_1 + iVar3 * 4 + 4) = *(undefined4 *)(*param_1 + iVar3 * 4);
    }
    *(undefined4 *)*param_1 = uVar2;
LAB_008312b2:
    uVar5 = uVar5 + 1;
  } while( true );
}


