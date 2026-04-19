// Function: FUN_0061b600
// Address: 0061b600


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0061b600(int *param_1,int param_2)

{
  float fVar1;
  ushort uVar2;
  float10 fVar3;
  int iVar4;
  uint uVar5;
  uint3 uVar6;
  ushort uVar7;
  float10 fVar8;
  
  fVar1 = *(float *)(param_2 + 0x28);
  if (fVar1 != DAT_009153c4) {
    return (uint)(ushort)((ushort)(fVar1 < DAT_009153c4) << 8 |
                          (ushort)(NAN(fVar1) || NAN(DAT_009153c4)) << 10 |
                         (ushort)(fVar1 == DAT_009153c4) << 0xe);
  }
  iVar4 = (**(code **)(*param_1 + 0xc))();
  if (iVar4 == 1) {
    fVar8 = (float10)(**(code **)(*param_1 + 0x2c))(*(undefined4 *)(param_2 + 0x14),1);
    fVar3 = (float10)_DAT_008c41ac;
    uVar2 = (ushort)(fVar8 < fVar3);
    uVar7 = uVar2 << 8 | (ushort)(NAN(fVar8) || NAN(fVar3)) << 10 | (ushort)(fVar8 == fVar3) << 0xe;
    uVar5 = (uint)uVar7;
    uVar6 = (uint3)(byte)(uVar7 >> 8);
    if (*(int *)(param_2 + 0x10) == 2) {
      if (fVar8 < fVar3) {
        return CONCAT31(uVar6,1);
      }
    }
    else if (uVar2 == 0 && (fVar8 == fVar3) == 0) {
      return CONCAT31(uVar6,1);
    }
  }
  else {
    if (iVar4 == 2) {
      uVar5 = (**(code **)(*param_1 + 0x4c))(*(undefined4 *)(param_2 + 8));
      return uVar5;
    }
    uVar5 = iVar4 - 3;
    if (uVar5 == 0) {
      uVar5 = (**(code **)(*param_1 + 0x28))(*(undefined1 *)(param_2 + 0xc));
      return uVar5;
    }
  }
  return uVar5 & 0xffffff00;
}


