// Function: FUN_0078ce30
// Address: 0078ce30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0078ce30(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  float10 fVar5;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  iVar2 = *(int *)(param_1 + 8);
  uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  FUN_0040d2e0(iVar2 + 0x80,uVar4);
  if (-_DAT_00938e10 == *(float *)(iVar2 + 0x6c)) {
    fVar1 = *(float *)(iVar2 + 0x78);
    uVar4 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < _DAT_00938e10) << 8 |
                     (ushort)(NAN(fVar1) || NAN(_DAT_00938e10)) << 10 |
                     (ushort)(fVar1 == _DAT_00938e10) << 0xe);
    if (fVar1 == _DAT_00938e10) goto LAB_0078cee9;
  }
  param_2 = (float *)(fStack_30 * *param_2 + fStack_28 * param_2[2] + fStack_2c * param_2[1]);
  if (_DAT_008c41e8 <= (float)param_2) {
    if (_DAT_008c53c8 < (float)param_2) {
      param_2 = (float *)0x3f800000;
    }
  }
  else {
    param_2 = (float *)0xbf800000;
  }
  fVar5 = (float10)FUN_00487d00(param_2);
  fVar5 = -fVar5;
  fVar3 = (float10)*(float *)(iVar2 + 0x6c);
  uVar4 = CONCAT22(extraout_var_00,
                   (ushort)(fVar5 < fVar3) << 8 | (ushort)(NAN(fVar5) || NAN(fVar3)) << 10 |
                   (ushort)(fVar5 == fVar3) << 0xe);
  if (fVar5 >= fVar3) {
    fVar3 = (float10)*(float *)(iVar2 + 0x78);
    uVar4 = CONCAT22(extraout_var_00,
                     (ushort)(fVar5 < fVar3) << 8 | (ushort)(NAN(fVar5) || NAN(fVar3)) << 10 |
                     (ushort)(fVar5 == fVar3) << 0xe);
    if (fVar5 < fVar3 || (fVar5 == fVar3) != 0) {
LAB_0078cee9:
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar4;
}


