// Function: FUN_0078c930
// Address: 0078c930


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_0078c930(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar8;
  float10 fVar9;
  float10 fVar10;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  iVar2 = *(int *)(param_1 + 8);
  uVar6 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  FUN_0040d2e0(iVar2 + 0x80,uVar6);
  fVar3 = *param_2 - fStack_10;
  fVar4 = param_2[1] - fStack_c;
  fVar5 = param_2[2] - fStack_8;
  uVar7 = FUN_0040e2d0();
  if (uVar7 != 0) goto LAB_0078cb41;
  fVar1 = -_DAT_00938e10;
  if ((*(float *)(iVar2 + 0x6c) != fVar1) || (uVar7 = 0, *(float *)(iVar2 + 0x78) != _DAT_00938e10))
  {
    param_2 = (float *)(fStack_30 * fVar3 + fStack_2c * fVar4 + fStack_28 * fVar5);
    if (_DAT_008c41e8 <= (float)param_2) {
      if (_DAT_008c53c8 < (float)param_2) {
        param_2 = (float *)0x3f800000;
      }
    }
    else {
      param_2 = (float *)0xbf800000;
    }
    fVar9 = (float10)FUN_00487d00(param_2);
    fVar9 = -fVar9;
    fVar10 = (float10)*(float *)(iVar2 + 0x6c);
    uVar7 = CONCAT22(extraout_var,
                     (ushort)(fVar9 < fVar10) << 8 | (ushort)(NAN(fVar9) || NAN(fVar10)) << 10 |
                     (ushort)(fVar9 == fVar10) << 0xe);
    if (fVar9 < fVar10) goto LAB_0078cb41;
    fVar10 = (float10)*(float *)(iVar2 + 0x78);
    uVar7 = CONCAT22(extraout_var,
                     (ushort)(fVar9 < fVar10) << 8 | (ushort)(NAN(fVar9) || NAN(fVar10)) << 10 |
                     (ushort)(fVar9 == fVar10) << 0xe);
    if (fVar9 >= fVar10 && (fVar9 == fVar10) == 0) goto LAB_0078cb41;
  }
  if (*(float *)(iVar2 + 0x68) == fVar1) {
    fVar1 = *(float *)(iVar2 + 0x74);
    uVar7 = CONCAT22((short)(uVar7 >> 0x10),
                     (ushort)(fVar1 < _DAT_00938e10) << 8 |
                     (ushort)(NAN(fVar1) || NAN(_DAT_00938e10)) << 10 |
                     (ushort)(fVar1 == _DAT_00938e10) << 0xe);
    if (fVar1 == _DAT_00938e10) goto LAB_0078cb35;
  }
  param_2 = (float *)(fStack_40 * fVar3 + fStack_3c * fVar4 + fStack_38 * fVar5);
  if (_DAT_008c41e8 <= (float)param_2) {
    if (_DAT_008c53c8 < (float)param_2) {
      param_2 = (float *)0x3f800000;
    }
  }
  else {
    param_2 = (float *)0xbf800000;
  }
  fVar10 = (float10)FUN_00487d00(param_2);
  uVar8 = extraout_var_00;
  if (fStack_20 * fVar3 + fStack_18 * fVar5 + fStack_1c * fVar4 < _DAT_008c41ac) {
    fVar9 = (float10)FUN_004f70e0((float)fVar10);
    fVar10 = fVar9 * (float10)_DAT_00938e10 - (float10)(float)fVar10;
    uVar8 = extraout_var_01;
  }
  fVar9 = (float10)*(float *)(iVar2 + 0x68);
  uVar7 = CONCAT22(uVar8,(ushort)(fVar10 < fVar9) << 8 | (ushort)(NAN(fVar10) || NAN(fVar9)) << 10 |
                         (ushort)(fVar10 == fVar9) << 0xe);
  if (fVar10 >= fVar9) {
    fVar9 = (float10)*(float *)(iVar2 + 0x74);
    uVar7 = CONCAT22(uVar8,(ushort)(fVar10 < fVar9) << 8 | (ushort)(NAN(fVar10) || NAN(fVar9)) << 10
                           | (ushort)(fVar10 == fVar9) << 0xe);
    if (fVar10 < fVar9 || (fVar10 == fVar9) != 0) {
LAB_0078cb35:
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
  }
LAB_0078cb41:
  return uVar7 & 0xffffff00;
}


