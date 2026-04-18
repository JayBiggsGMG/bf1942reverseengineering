// Function: FUN_00745d10
// Address: 00745d10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00745d10(int *param_1,undefined1 *param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  undefined1 *unaff_retaddr;
  
  piVar3 = (int *)FUN_00742050();
  (**(code **)(*param_1 + 0x5c))();
  iVar8 = 0;
  *(undefined1 *)((int)param_1 + 0x5a) = 1;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  if (piVar3 == (int *)0x0) {
    FUN_007454f0();
    (**(code **)(*param_1 + 0xd0))(0xffffffff);
    if (unaff_retaddr != (undefined1 *)0x0) {
      *unaff_retaddr = 1;
    }
    return 1;
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  iVar5 = *piVar3;
  uVar4 = (**(code **)(*param_1 + 0xd4))();
  iVar5 = (**(code **)(iVar5 + 0x54))(uVar4);
  if (iVar5 != -1) {
    iVar6 = (**(code **)(*param_1 + 0xcc))();
    if (iVar6 == iVar5) {
      return 0;
    }
  }
  *(undefined1 *)((int)param_1 + 0x235) = 0;
  param_1[0x6e] = 0;
  uVar7 = (**(code **)(*param_1 + 0xcc))();
  if (((uVar7 & 0xffff) != 0) &&
     (piVar1 = (int *)(*DAT_00a786f0 + -8 + (uVar7 & 0xffff) * 8),
     *(short *)((int)piVar1 + 6) == (short)(uVar7 >> 0x10))) {
    iVar8 = *piVar1;
  }
  cVar2 = FUN_00741fe0();
  if ((cVar2 != '\0') && (iVar8 != 0)) {
    cVar2 = (**(code **)(**(int **)(iVar8 + 0x20) + 0x68))();
    if ((cVar2 != '\0') &&
       (((*(uint *)(iVar8 + 4) >> 6 & 1) != 0 && ((*(uint *)(iVar8 + 4) >> 10 & 1) != 0)))) {
      piVar1 = *(int **)(iVar8 + 0x20);
      (**(code **)(*piVar1 + 0x94))(1);
      cVar2 = FUN_0074dcb0();
      if (cVar2 != '\0') {
        uVar4 = (**(code **)(*piVar1 + 0x24))();
        FUN_0074dc30(uVar4);
      }
    }
  }
  fVar9 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  param_1[0xa1] = (int)(float)fVar9;
  iVar5 = *piVar3;
  uVar4 = (**(code **)(*param_1 + 0xd4))();
  uVar7 = (**(code **)(iVar5 + 0x54))(uVar4);
  if (((uVar7 & 0xffff) == 0) ||
     (piVar3 = (int *)(*DAT_00a786f0 + -8 + (uVar7 & 0xffff) * 8),
     *(short *)((int)piVar3 + 6) != (short)(uVar7 >> 0x10))) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar3;
  }
  FUN_007454f0();
  if (iVar8 != 0) {
    *(float *)(iVar8 + 0x14) = *(float *)(iVar8 + 0x14) * _DAT_008d1e28;
  }
  if (iVar5 == 0) {
    (**(code **)(*param_1 + 0xd0))(0xffffffff);
    return 1;
  }
  *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) * _DAT_0093656c;
  iVar8 = (**(code **)(**(int **)(iVar5 + 0x20) + 0x94))(1);
  if (iVar8 != 0) {
    cVar2 = FUN_0074dcb0();
    if (cVar2 != '\0') {
      FUN_0074dc70(param_1[0xc]);
    }
  }
  (**(code **)(*param_1 + 0xd0))(uVar7);
  (**(code **)(*param_1 + 0x68))(0);
  *(undefined1 *)(param_1 + 0x93) = 0;
  FUN_00743650(1,1,1);
  return 1;
}


