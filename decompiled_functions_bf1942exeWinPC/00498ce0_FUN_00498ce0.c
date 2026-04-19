// Function: FUN_00498ce0
// Address: 00498ce0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00498ce0(int param_1,int param_2,float param_3,char param_4)

{
  int iVar1;
  float fVar2;
  char cVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 local_10 [2];
  undefined2 *local_c;
  undefined1 local_8 [8];
  
  iVar1 = param_2;
  param_2 = CONCAT22(param_2._2_2_,*(undefined2 *)(**(int **)(*(int *)(param_2 + 0x10) + 4) + 4));
  piVar5 = (int *)FUN_0069a280(local_10,&param_2);
  if (*piVar5 == *(int *)(param_1 + 0x24)) {
    puVar6 = (undefined2 *)FUN_004961a0();
    if (puVar6 == (undefined2 *)0x0) {
      puVar6 = (undefined2 *)0x0;
    }
    else {
      *(undefined4 *)(puVar6 + 0x1e) = 0;
    }
    *(undefined1 *)((int)puVar6 + 0x55) = 0;
    uVar4 = FUN_00498a00();
    fVar2 = _DAT_008d98cc;
    *puVar6 = uVar4;
    puVar6[4] = (undefined2)param_2;
    *(undefined4 *)(puVar6 + 2) = 1;
    *(float *)(puVar6 + 0x24) = fVar2;
    *(undefined4 *)(puVar6 + 0x26) = 0;
    *(int *)(puVar6 + 0x20) = iVar1;
    if (*(int *)(iVar1 + 0x10) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) >> 4;
    }
    FUN_00486890(iVar7,0xffffffff);
    *(bool *)(puVar6 + 0x22) = param_3 < _DAT_008c41ac;
    *(undefined1 *)(puVar6 + 0x2a) = 1;
    iVar1 = **(int **)(*(int *)(iVar1 + 0x10) + 4);
    if (((*(int *)(iVar1 + 0x18) != 0) &&
        (piVar5 = (int *)FUN_00497590(&param_4,&param_2), *piVar5 == *(int *)(param_1 + 0xec))) &&
       ((piVar5 = *(int **)(iVar1 + 8), piVar5 == (int *)0x0 ||
        (cVar3 = (**(code **)(*piVar5 + 0x38))(), cVar3 == '\0')))) {
      *(undefined1 *)(puVar6 + 0x2a) = 0;
    }
    local_10[0] = *puVar6;
    local_c = puVar6;
    FUN_00498300(local_8,local_10);
    local_10[0] = (undefined2)param_2;
    local_c = puVar6;
    FUN_00498300(local_8,local_10);
    return;
  }
  iVar1 = *(int *)(*piVar5 + 0x10);
  *(undefined4 *)(iVar1 + 4) = 1;
  if (param_4 == '\0') {
    *(float *)(iVar1 + 0x48) = param_3;
    return;
  }
  if (*(float *)(iVar1 + 0x48) < _DAT_008d98cc) {
    fVar2 = *(float *)(iVar1 + 0x48);
    if (*(float *)(iVar1 + 0x48) <= param_3) {
      fVar2 = param_3;
    }
    *(float *)(iVar1 + 0x48) = fVar2;
    return;
  }
  *(float *)(iVar1 + 0x48) = param_3;
  return;
}


