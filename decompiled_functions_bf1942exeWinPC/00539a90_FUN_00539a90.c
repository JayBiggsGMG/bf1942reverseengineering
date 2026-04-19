// Function: FUN_00539a90
// Address: 00539a90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_00539a90(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  undefined8 uVar7;
  
  iVar4 = *(int *)(param_1 + 0x2d4);
  while (iVar3 = iVar4, iVar3 != 0) {
    param_1 = iVar3;
    iVar4 = *(int *)(iVar3 + 0x2d4);
  }
  uVar6 = 0;
  if (*(char *)(param_1 + 0x2c4) == '\0') {
    if (*(int *)(param_1 + 0x2d0) == 0) {
      pfVar5 = (float *)(param_1 + 0x18c);
    }
    else {
      pfVar5 = (float *)FUN_005399e0();
    }
    fVar1 = *pfVar5;
    uVar6 = (uint)(ushort)((ushort)(fVar1 < _DAT_008c41ac) << 8 |
                           (ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10 |
                          (ushort)(fVar1 == _DAT_008c41ac) << 0xe);
    if (fVar1 >= _DAT_008c41ac && (fVar1 == _DAT_008c41ac) == 0) {
      uVar7 = FUN_005399e0();
      fVar1 = *(float *)uVar7;
      fVar2 = *(float *)((int)((ulonglong)uVar7 >> 0x20) + 0x264);
      uVar6 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 < fVar2 != (fVar1 == fVar2)) goto LAB_00539af5;
    }
    return uVar6;
  }
LAB_00539af5:
  return CONCAT31((int3)(uVar6 >> 8),1);
}


