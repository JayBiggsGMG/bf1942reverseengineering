// Function: FUN_0078cd00
// Address: 0078cd00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0078cd00(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  float10 fVar5;
  float10 fVar6;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  pfVar3 = param_2;
  iVar2 = *(int *)(param_1 + 8);
  uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  FUN_0040d2e0(iVar2 + 0x80,uVar4);
  if (-_DAT_00938e10 == *(float *)(iVar2 + 0x68)) {
    fVar1 = *(float *)(iVar2 + 0x74);
    uVar4 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < _DAT_00938e10) << 8 |
                     (ushort)(NAN(fVar1) || NAN(_DAT_00938e10)) << 10 |
                     (ushort)(fVar1 == _DAT_00938e10) << 0xe);
    if (fVar1 == _DAT_00938e10) goto LAB_0078ce18;
  }
  param_2 = (float *)(fStack_40 * *param_2 + fStack_38 * param_2[2] + fStack_3c * param_2[1]);
  if (_DAT_008c41e8 <= (float)param_2) {
    if (_DAT_008c53c8 < (float)param_2) {
      param_2 = (float *)0x3f800000;
    }
  }
  else {
    param_2 = (float *)0xbf800000;
  }
  fVar5 = (float10)FUN_00487d00(param_2);
  if (fStack_20 * *pfVar3 + fStack_18 * pfVar3[2] + fStack_1c * pfVar3[1] < _DAT_008c41ac) {
    if (fVar5 <= (float10)_DAT_008c41ac) {
      if ((float10)_DAT_008c41ac <= fVar5) {
        fVar6 = (float10)_DAT_008c41ac;
      }
      else {
        fVar6 = (float10)_DAT_008c41e8;
      }
    }
    else {
      fVar6 = (float10)_DAT_008c53c8;
    }
    fVar5 = fVar6 * (float10)_DAT_00938e10 - fVar5;
  }
  fVar6 = (float10)*(float *)(iVar2 + 0x68);
  uVar4 = CONCAT22(extraout_var_00,
                   (ushort)(fVar5 < fVar6) << 8 | (ushort)(NAN(fVar5) || NAN(fVar6)) << 10 |
                   (ushort)(fVar5 == fVar6) << 0xe);
  if (fVar5 >= fVar6) {
    fVar6 = (float10)*(float *)(iVar2 + 0x74);
    uVar4 = CONCAT22(extraout_var_00,
                     (ushort)(fVar5 < fVar6) << 8 | (ushort)(NAN(fVar5) || NAN(fVar6)) << 10 |
                     (ushort)(fVar5 == fVar6) << 0xe);
    if (fVar5 < fVar6 || (fVar5 == fVar6) != 0) {
LAB_0078ce18:
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar4;
}


