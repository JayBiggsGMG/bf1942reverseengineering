// Function: FUN_0057cd40
// Address: 0057cd40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0057cd40(int param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  float local_4;
  
  iVar4 = (int)param_3;
  iVar1 = *(int *)(param_1 + 0x4c);
  uVar2 = *(uint *)(iVar1 + 0x250);
  if (*(char *)(param_1 + 0x106) != '\0') {
    if ((uVar2 < 0x37) &&
       (uVar5 = __allshl(),
       (*(uint *)((int)param_3 + 0xe0) & (uint)uVar5) != 0 ||
       (*(uint *)((int)param_3 + 0xe4) & (uint)((ulonglong)uVar5 >> 0x20)) != 0)) {
      local_4 = *(float *)((int)param_3 + uVar2 * 4);
    }
    else {
      local_4 = 0.0;
    }
    uVar2 = *(uint *)(iVar1 + 0x24c);
    if ((uVar2 < 0x37) &&
       (uVar5 = __allshl(),
       ((uint)uVar5 & *(uint *)((int)param_3 + 0xe0)) != 0 ||
       ((uint)((ulonglong)uVar5 >> 0x20) & *(uint *)((int)param_3 + 0xe4)) != 0)) {
      param_3 = *(float *)((int)param_3 + uVar2 * 4);
    }
    else {
      param_3 = 0.0;
    }
    uVar2 = *(uint *)(iVar1 + 0x248);
    fVar3 = _DAT_008c41ac;
    if ((uVar2 < 0x37) &&
       (uVar5 = __allshl(), fVar3 = _DAT_008c41ac,
       ((uint)uVar5 & *(uint *)(iVar4 + 0xe0)) != 0 ||
       ((uint)((ulonglong)uVar5 >> 0x20) & *(uint *)(iVar4 + 0xe4)) != 0)) {
      fVar3 = *(float *)(iVar4 + uVar2 * 4);
    }
    *(float *)(param_1 + 0x134) = fVar3 * (float)_DAT_008eaf70;
    *(float *)(param_1 + 0x138) = param_3 * (float)_DAT_008eaf70;
    *(float *)(param_1 + 0x13c) = local_4 * (float)_DAT_008eaf70;
    return;
  }
  if ((uVar2 < 0x37) &&
     (uVar5 = __allshl(),
     ((uint)uVar5 & *(uint *)((int)param_3 + 0xe0)) != 0 ||
     ((uint)((ulonglong)uVar5 >> 0x20) & *(uint *)((int)param_3 + 0xe4)) != 0)) {
    local_4 = *(float *)((int)param_3 + uVar2 * 4);
  }
  else {
    local_4 = 0.0;
  }
  uVar2 = *(uint *)(iVar1 + 0x24c);
  if ((uVar2 < 0x37) &&
     (uVar5 = __allshl(),
     ((uint)uVar5 & *(uint *)((int)param_3 + 0xe0)) != 0 ||
     ((uint)((ulonglong)uVar5 >> 0x20) & *(uint *)((int)param_3 + 0xe4)) != 0)) {
    param_3 = *(float *)((int)param_3 + uVar2 * 4);
  }
  else {
    param_3 = 0.0;
  }
  uVar2 = *(uint *)(iVar1 + 0x248);
  fVar3 = _DAT_008c41ac;
  if ((uVar2 < 0x37) &&
     (uVar5 = __allshl(), fVar3 = _DAT_008c41ac,
     ((uint)uVar5 & *(uint *)(iVar4 + 0xe0)) != 0 ||
     ((uint)((ulonglong)uVar5 >> 0x20) & *(uint *)(iVar4 + 0xe4)) != 0)) {
    fVar3 = *(float *)(iVar4 + uVar2 * 4);
  }
  *(float *)(param_1 + 0x134) = fVar3;
  *(float *)(param_1 + 0x138) = param_3;
  *(float *)(param_1 + 0x13c) = local_4;
  return;
}


