/*
 * Program: BF1942_r.exe
 * Function: FUN_006f4ff2
 * Entry: 006f4ff2
 * Naming: address-based
 */


undefined4 FUN_006f4ff2(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *in_ECX;
  
  iVar4 = FUN_006f1eea(param_1);
  if (iVar4 == -1) {
    uVar8 = 0;
  }
  else {
    FUN_006f1f4c(iVar4);
    DAT_00c74f78 = 1;
    (**(code **)(*in_ECX + 0x80))();
    uVar3 = thunk_FUN_0049c882(*param_1,param_1[1]);
    thunk_FUN_0049c86b(uVar3);
    piVar5 = (int *)(**(code **)(*DAT_00c549c4 + 0x30))();
    iVar4 = *DAT_00c56840;
    iVar6 = (**(code **)(*DAT_00c549c4 + 0x30))();
    fVar1 = (float)*(int *)(iVar6 + 4);
    if (*(int *)(iVar6 + 4) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)*piVar5;
    if (*piVar5 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    (**(code **)(iVar4 + 0x38))(fVar1 / fVar2);
    iVar4 = (**(code **)(*DAT_00c285dc + 0x20))();
    if (iVar4 != 0) {
      iVar4 = (**(code **)(*DAT_00c285dc + 0x20))();
      if ((iVar4 != 0) && (piVar5 = *(int **)(iVar4 + 0x94), piVar5 != (int *)0x0)) {
        piVar7 = (int *)(**(code **)(*DAT_00c549c4 + 0x30))();
        iVar4 = *piVar5;
        iVar6 = (**(code **)(*DAT_00c549c4 + 0x30))();
        fVar1 = (float)*(int *)(iVar6 + 4);
        if (*(int *)(iVar6 + 4) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar2 = (float)*piVar7;
        if (*piVar7 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        (**(code **)(iVar4 + 0x38))(fVar1 / fVar2);
      }
    }
    uVar8 = 1;
  }
  return uVar8;
}


