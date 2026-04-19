// Function: FUN_00536560
// Address: 00536560


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00536560(int *param_1,undefined4 param_2,byte param_3)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float unaff_EBX;
  undefined4 unaff_ESI;
  float10 fVar7;
  
  if ((param_3 & 4) != 0) {
    return;
  }
  iVar6 = param_1[0x13];
  piVar4 = (int *)(**(code **)(*param_1 + 0x24))(0xc4a4,0xc4a4);
  if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x90))(unaff_ESI), cVar2 == '\0')) {
    return;
  }
  if ((param_1[0x14] != 0) && (piVar4 == (int *)0x0)) {
    return;
  }
  if (*(char *)((int)param_1 + 0x105) == '\0') {
    return;
  }
  if (*(char *)(iVar6 + 0x1b3) != '\0') {
    return;
  }
  if ((char)param_1[0x46] == '\0') {
    *(undefined1 *)(param_1 + 0x46) = 1;
    return;
  }
  iVar5 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  if ((iVar5 == 0) && (param_1[0x1a] != 0)) {
    return;
  }
  if ((float)param_1[0x45] < _DAT_008c41ac) {
    (**(code **)(*DAT_0095f8d4 + 0x54))(param_1);
    return;
  }
  fVar1 = (float)param_1[0x45];
  param_1[0x45] = (int)(fVar1 - unaff_EBX);
  if (fVar1 - unaff_EBX < _DAT_008c41ac) {
    if (*(char *)(iVar6 + 0x164) == '\0') {
      (**(code **)(*DAT_0095f8d4 + 0x54))(param_1);
      return;
    }
    if (piVar4 != (int *)0x0) {
      iVar5 = *piVar4;
      fVar7 = (float10)(**(code **)(iVar5 + 0x14))();
      (**(code **)(iVar5 + 0x18))((float)fVar7);
      *(undefined1 *)(param_1 + 0x46) = 0;
      param_1[0x45] = *(int *)(iVar6 + 0x158);
      *(undefined1 *)((int)param_1 + 0x106) = 0;
      *(undefined1 *)((int)param_1 + 0x105) = 0;
    }
  }
  if (*(char *)(iVar6 + 0x15c) != '\0') {
    fVar1 = *(float *)(iVar6 + 0x158) - *(float *)(iVar6 + 0x160);
    if (fVar1 <= (float)param_1[0x45]) {
      return;
    }
    if ((float)param_1[0x45] / fVar1 <= _DAT_008c41ac) {
      return;
    }
    DAT_009a1698 = 1;
    piVar4 = (int *)FUN_00441c40(DAT_008de478);
    if (piVar4 == (int *)0x0) {
      if (param_1[0x14] != 0) {
        DAT_009a1698 = 0;
        return;
      }
      if ((int *)param_1[0x17] == (int *)0x0) {
        DAT_009a1698 = 0;
        return;
      }
      piVar4 = (int *)(**(code **)(*(int *)param_1[0x17] + 8))(DAT_009034b8);
      if (piVar4 == (int *)0x0) {
        DAT_009a1698 = 0;
        return;
      }
      uVar3 = FUN_00804af0();
      (**(code **)(*piVar4 + 0x34))(uVar3);
    }
    else {
      iVar6 = (**(code **)(*piVar4 + 0x78))();
      if (iVar6 == 0) {
        DAT_009a1698 = 0;
        return;
      }
      if (*(int **)(iVar6 + 0x5c) == (int *)0x0) {
        DAT_009a1698 = 0;
        return;
      }
      piVar4 = (int *)(**(code **)(**(int **)(iVar6 + 0x5c) + 8))(DAT_009034b8);
      if (piVar4 == (int *)0x0) {
        DAT_009a1698 = 0;
        return;
      }
      uVar3 = FUN_00804af0();
      (**(code **)(*piVar4 + 0x34))(uVar3);
    }
    *(undefined1 *)((int)param_1 + 0x119) = uVar3;
    DAT_009a1698 = 0;
    return;
  }
  return;
}


