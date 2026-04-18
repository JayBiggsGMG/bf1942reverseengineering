// Function: FUN_007a9d80
// Address: 007a9d80


uint __fastcall FUN_007a9d80(int param_1)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  
  uVar4 = *(uint *)(param_1 + 8);
  uVar8 = uVar4;
  if ((uVar4 & 0xffff) != 0) {
    piVar1 = (int *)(*DAT_00a786f0 + -8 + (uVar4 & 0xffff) * 8);
    uVar8 = uVar4 >> 0x10;
    if ((*(short *)((int)piVar1 + 6) == (short)(uVar4 >> 0x10)) &&
       (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      pfVar9 = (float *)(**(code **)(*piVar1 + 0x18))();
      fVar2 = *pfVar9 - *(float *)(param_1 + 0xc);
      fVar7 = pfVar9[1] - *(float *)(param_1 + 0x10);
      fVar6 = pfVar9[2] - *(float *)(param_1 + 0x14);
      fVar6 = fVar2 * fVar2 + fVar7 * fVar7 + fVar6 * fVar6;
      fVar2 = *(float *)(param_1 + 0x18);
      uVar8 = CONCAT22((short)((uint)pfVar9 >> 0x10),
                       (ushort)(fVar6 < fVar2) << 8 | (ushort)(NAN(fVar6) || NAN(fVar2)) << 10 |
                       (ushort)(fVar6 == fVar2) << 0xe);
      if (fVar6 >= fVar2 && (fVar6 == fVar2) == 0) {
        puVar10 = (undefined4 *)(**(code **)(*piVar1 + 0x18))();
        uVar3 = puVar10[2];
        uVar5 = *puVar10;
        *(undefined4 *)(param_1 + 0x10) = puVar10[1];
        *(undefined4 *)(param_1 + 0xc) = uVar5;
        *(undefined4 *)(param_1 + 0x14) = uVar3;
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  return uVar8 & 0xffffff00;
}


