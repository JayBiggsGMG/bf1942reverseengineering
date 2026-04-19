// Function: FUN_0078cb50
// Address: 0078cb50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0078cb50(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  ushort extraout_var;
  int iVar5;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 uVar6;
  float10 fVar7;
  float10 fVar8;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  pfVar3 = param_2;
  iVar2 = *(int *)(param_1 + 8);
  uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  FUN_0040d2e0(iVar2 + 0x80,uVar4);
  fVar1 = -_DAT_00938e10;
  if ((*(float *)(iVar2 + 0x6c) != fVar1) ||
     (iVar5 = (uint)extraout_var << 0x10, *(float *)(iVar2 + 0x78) != _DAT_00938e10)) {
    param_2 = (float *)(fStack_30 * *param_2 + fStack_28 * param_2[2] + fStack_2c * param_2[1]);
    if (_DAT_008c41e8 <= (float)param_2) {
      if (_DAT_008c53c8 < (float)param_2) {
        param_2 = (float *)0x3f800000;
      }
    }
    else {
      param_2 = (float *)0xbf800000;
    }
    fVar7 = (float10)FUN_00487d00(param_2);
    fVar7 = -fVar7;
    fVar8 = (float10)*(float *)(iVar2 + 0x6c);
    if (fVar7 < fVar8) {
      return CONCAT22(extraout_var_00,
                      (ushort)(fVar7 < fVar8) << 8 | (ushort)(NAN(fVar7) || NAN(fVar8)) << 10 |
                      (ushort)(fVar7 == fVar8) << 0xe);
    }
    fVar8 = (float10)*(float *)(iVar2 + 0x78);
    iVar5 = CONCAT22(extraout_var_00,
                     (ushort)(fVar7 < fVar8) << 8 | (ushort)(NAN(fVar7) || NAN(fVar8)) << 10 |
                     (ushort)(fVar7 == fVar8) << 0xe);
    if (fVar7 >= fVar8 && (fVar7 == fVar8) == 0) {
      return iVar5;
    }
  }
  if (*(float *)(iVar2 + 0x68) == fVar1) {
    fVar1 = *(float *)(iVar2 + 0x74);
    iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),
                     (ushort)(fVar1 < _DAT_00938e10) << 8 |
                     (ushort)(NAN(fVar1) || NAN(_DAT_00938e10)) << 10 |
                     (ushort)(fVar1 == _DAT_00938e10) << 0xe);
    if (fVar1 == _DAT_00938e10) goto LAB_0078ccea;
  }
  param_2 = (float *)(fStack_38 * pfVar3[2] + fStack_3c * pfVar3[1] + fStack_40 * *pfVar3);
  if (_DAT_008c41e8 <= (float)param_2) {
    if (_DAT_008c53c8 < (float)param_2) {
      param_2 = (float *)0x3f800000;
    }
  }
  else {
    param_2 = (float *)0xbf800000;
  }
  fVar8 = (float10)FUN_00487d00(param_2);
  uVar6 = extraout_var_01;
  if (fStack_18 * pfVar3[2] + fStack_1c * pfVar3[1] + fStack_20 * *pfVar3 < _DAT_008c41ac) {
    fVar7 = (float10)FUN_004f70e0((float)fVar8);
    fVar8 = fVar7 * (float10)_DAT_00938e10 - (float10)(float)fVar8;
    uVar6 = extraout_var_02;
  }
  fVar7 = (float10)*(float *)(iVar2 + 0x68);
  iVar5 = CONCAT22(uVar6,(ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10 |
                         (ushort)(fVar8 == fVar7) << 0xe);
  if (fVar8 >= fVar7) {
    fVar7 = (float10)*(float *)(iVar2 + 0x74);
    iVar5 = CONCAT22(uVar6,(ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10 |
                           (ushort)(fVar8 == fVar7) << 0xe);
    if (fVar8 < fVar7 || (fVar8 == fVar7) != 0) {
LAB_0078ccea:
      return CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
  }
  return iVar5;
}


