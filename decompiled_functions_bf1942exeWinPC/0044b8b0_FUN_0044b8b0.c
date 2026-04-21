// Function: FUN_0044b8b0
// Address: 0044b8b0


void __thiscall FUN_0044b8b0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  iVar3 = (int)param_3;
  puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  bVar9 = true;
  cVar1 = *(char *)((int)puVar5 + 0x45);
  puVar2 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    if ((uint)puVar5[9] < 0x10) {
      pcVar7 = (char *)(puVar5 + 4);
    }
    else {
      pcVar7 = (char *)puVar5[4];
    }
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    iVar4 = _stricmp(pcVar6,pcVar7);
    bVar9 = iVar4 < 0;
    if (bVar9) {
      puVar8 = (undefined4 *)*puVar5;
    }
    else {
      puVar8 = (undefined4 *)puVar5[2];
    }
    puVar2 = puVar5;
    puVar5 = puVar8;
    cVar1 = *(char *)((int)puVar8 + 0x45);
  }
  param_3 = puVar2;
  if (bVar9) {
    if (puVar2 == (undefined4 *)**(int **)(param_1 + 4)) {
      puVar5 = (undefined4 *)FUN_0044a6b0(&param_3,1,puVar2,iVar3);
      *param_2 = *puVar5;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_004463d0();
  }
  puVar5 = param_3;
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar3 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar3 + 4);
  }
  if ((uint)param_3[9] < 0x10) {
    pcVar6 = (char *)(param_3 + 4);
  }
  else {
    pcVar6 = (char *)param_3[4];
  }
  iVar4 = _stricmp(pcVar6,pcVar7);
  if (-1 < iVar4) {
    *param_2 = puVar5;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
  puVar5 = (undefined4 *)FUN_0044a6b0(&param_3,bVar9,puVar2,iVar3);
  *param_2 = *puVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}


