// Function: FUN_007a7c70
// Address: 007a7c70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_007a7c70(int param_1,int *param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = (**(code **)(*param_2 + 0xdc))();
  if (*(float *)(*(int *)(param_1 + 0x28) + iVar2 * 4) == _DAT_008c41ac) {
    iVar2 = (**(code **)(*param_2 + 0xdc))();
    fVar1 = *(float *)(*(int *)(param_1 + 0x1c) + iVar2 * 4);
    uVar3 = (uint)(ushort)((ushort)(fVar1 < _DAT_008c41ac) << 8 |
                           (ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10 |
                          (ushort)(fVar1 == _DAT_008c41ac) << 0xe);
    if (fVar1 < _DAT_008c41ac || (fVar1 == _DAT_008c41ac) != 0) {
      return uVar3;
    }
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0xdc))();
    fVar1 = *(float *)(*(int *)(param_1 + 0x1c) + iVar2 * 4);
    uVar3 = (uint)(ushort)((ushort)(fVar1 < _DAT_008c41ac) << 8 |
                           (ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10 |
                          (ushort)(fVar1 == _DAT_008c41ac) << 0xe);
    if (fVar1 != _DAT_008c41ac) {
      iVar4 = (**(code **)(*param_2 + 0xdc))();
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar5 = (**(code **)(*param_2 + 0xdc))();
      fVar1 = *(float *)(iVar2 + iVar4 * 4) / *(float *)(*(int *)(param_1 + 0x28) + iVar5 * 4);
      if ((param_3 <= fVar1) && (fVar1 <= param_4)) {
        return 0;
      }
      return 1;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}


