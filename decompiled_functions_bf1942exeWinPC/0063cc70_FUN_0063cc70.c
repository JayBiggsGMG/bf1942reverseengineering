// Function: FUN_0063cc70
// Address: 0063cc70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_0063cc70(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  undefined2 uVar6;
  uint uVar5;
  
  iVar3 = *(int *)(param_1 + 0x28);
  if ((iVar3 == 0) && (uVar5 = 0, *(int *)(param_2 + 0x28) == 1)) {
LAB_0063ccf0:
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  if ((*(int *)(param_2 + 0x28) != 0) || (uVar5 = 0, iVar3 != 1)) {
    fVar1 = *(float *)(param_1 + 0x20);
    uVar6 = (undefined2)((uint)iVar3 >> 0x10);
    bVar4 = fVar1 == _DAT_008c41ac;
    uVar5 = CONCAT22(uVar6,(ushort)(fVar1 < _DAT_008c41ac) << 8 |
                           (ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10 | (ushort)bVar4 << 0xe);
    if (*(float *)(param_2 + 0x20) == _DAT_008c41ac) {
      if (bVar4) {
        return CONCAT31((int3)(*(uint *)(param_1 + 0x24) >> 8),
                        *(uint *)(param_1 + 0x24) < *(uint *)(param_2 + 0x24));
      }
      goto LAB_0063ccf0;
    }
    if (bVar4) {
      fVar1 = *(float *)(param_2 + 0x20);
      uVar5 = CONCAT22(uVar6,(ushort)(fVar1 < _DAT_008c41ac) << 8 |
                             (ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10 |
                             (ushort)(fVar1 == _DAT_008c41ac) << 0xe);
      if (fVar1 == _DAT_008c41ac) {
        return CONCAT31((int3)(*(uint *)(param_2 + 0x24) >> 8),
                        *(uint *)(param_1 + 0x24) < *(uint *)(param_2 + 0x24));
      }
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x24);
      if (uVar5 < *(uint *)(param_2 + 0x24)) goto LAB_0063ccf0;
      if (uVar5 == *(uint *)(param_2 + 0x24)) {
        fVar1 = *(float *)(param_1 + 0x20);
        fVar2 = *(float *)(param_2 + 0x20);
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),
                         (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 < fVar2) goto LAB_0063ccf0;
      }
    }
  }
  return uVar5 & 0xffffff00;
}


