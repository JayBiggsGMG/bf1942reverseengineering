// Function: FUN_004b6a30
// Address: 004b6a30


undefined4 __thiscall FUN_004b6a30(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_234 [54];
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  int *piStack_150;
  undefined4 *puStack_14c;
  undefined4 *puStack_148;
  undefined4 local_130 [56];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  puVar5 = local_130;
  for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)((int)param_2 + 0x187) = 0;
  if (*(int *)(param_2[0x60] + 8) == 0) {
    puStack_148 = local_130;
    puStack_14c = (undefined4 *)0x4b6a90;
    FUN_004913a0();
    iVar4 = *(int *)(param_2[0x60] + 0x10);
    *(int *)(param_1 + 0x70) = iVar4;
    if (iVar4 == -1) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      puVar5 = local_130;
      for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    else {
      *(int *)(param_1 + 0x70) = iVar4 + 1;
      puVar5 = local_130;
      for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
  }
  else {
    puStack_148 = local_130;
    puStack_14c = (undefined4 *)0x4b6ae0;
    FUN_004913a0();
    if (*(int **)(param_2[0x60] + 4) == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = **(int **)(param_2[0x60] + 4);
    }
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar4 + 0x1c);
    puStack_148 = (undefined4 *)0x4b6b04;
    FUN_00491910();
  }
  puStack_148 = (undefined4 *)0x4b6b0c;
  piVar2 = (int *)(**(code **)(*param_2 + 0x38))();
  puStack_148 = (undefined4 *)0x4b6b19;
  iVar4 = (**(code **)(*DAT_0095f8d4 + 0x74))();
  if (iVar4 == 1) {
LAB_004b6b58:
    puVar5 = local_130;
    puVar6 = auStack_234;
    for (iVar4 = 0x3c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_004aaee0(param_2);
    puStack_148 = (undefined4 *)param_3;
    puStack_14c = local_130;
    piStack_150 = (int *)0x4b6b90;
    (**(code **)(*param_2 + 0x30))();
    if (piVar2 != (int *)0x0) {
      puStack_154 = (undefined4 *)DAT_008dcbe8;
      uStack_158 = 0x4b6ba5;
      (**(code **)(*piVar2 + 8))();
    }
    puStack_154 = (undefined4 *)0x0;
    uStack_158 = param_3;
    uStack_15c = 0x4b6bb1;
    FUN_004b7680();
  }
  else {
    puStack_148 = (undefined4 *)0x4b6b29;
    iVar4 = (**(code **)(*DAT_0095f8d4 + 0x74))();
    if (iVar4 == 3) {
      puStack_148 = (undefined4 *)0x4b6b36;
      cVar1 = (**(code **)(*param_2 + 0x58))();
      if (cVar1 != '\0') goto LAB_004b6b58;
    }
    puStack_148 = (undefined4 *)param_3;
    puStack_14c = local_130;
    piStack_150 = param_2;
    puStack_154 = (undefined4 *)0x4b6b56;
    (**(code **)(*(int *)param_2[0x29] + 0x94))();
    unaff_ESI = param_1;
  }
  *(undefined1 *)((int)param_2 + 0x187) = 1;
  if (*(int **)(unaff_ESI + 0x1d8) != (int *)0x0) {
    puStack_154 = (undefined4 *)0x4b6bcb;
    uVar3 = (**(code **)(**(int **)(unaff_ESI + 0x1d8) + 0x70))();
    *(undefined4 *)(unaff_ESI + 0x224) = uVar3;
  }
  puStack_154 = (undefined4 *)0x4b6bd9;
  cVar1 = (**(code **)(*param_2 + 0x50))();
  if (cVar1 != '\0') {
    puStack_154 = (undefined4 *)0x4b6be5;
    cVar1 = (**(code **)(*param_2 + 0x58))();
    if (cVar1 == '\0') {
      puStack_154 = (undefined4 *)0x4b6bf1;
      iVar4 = (**(code **)(*param_2 + 0x34))();
      if (iVar4 != 0) {
        puStack_154 = (undefined4 *)0x4b6bfd;
        piVar2 = (int *)(**(code **)(*param_2 + 0x34))();
        puStack_154 = &local_4c;
        uStack_158 = param_3;
        uStack_15c = 0x4b6c0d;
        (**(code **)(*piVar2 + 0xc))();
      }
    }
  }
  return 1;
}


