// Function: FUN_00576b60
// Address: 00576b60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00576b60(int *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  float unaff_ESI;
  
  uVar3 = (**(code **)(*param_1 + 0x6c))();
  if ((((uVar3 & 4) != 0) || (uVar3 = (**(code **)(*param_1 + 0x6c))(), (uVar3 & 2) != 0)) &&
     (piVar4 = (int *)(**(code **)(*(int *)param_1[4] + 0x24))(DAT_00903490,DAT_00903490),
     piVar4 != (int *)0x0)) {
    if ((_DAT_008eb63c < unaff_ESI) || (unaff_ESI < _DAT_008fd834)) {
      unaff_ESI = 0.0;
    }
    iVar5 = (**(code **)(*piVar4 + 0x1c))();
    fVar2 = _DAT_008d8968;
    fVar1 = (*(float *)(iVar5 + 0x10) - *(float *)(iVar5 + 4)) * _DAT_008c4220;
    if (fVar1 < _DAT_008dbe14) {
      fVar1 = _DAT_008dbe14;
    }
    fVar1 = unaff_ESI / fVar1 + (float)param_1[0x30];
    param_1[0x30] = (int)fVar1;
    if (fVar2 < fVar1) {
      param_1[0x30] = (int)(fVar1 - _DAT_008d8968);
    }
    if ((float)param_1[0x30] < _DAT_008fd830) {
      param_1[0x30] = (int)((float)param_1[0x30] + _DAT_008d8968);
    }
    FUN_0050cb50(param_1[0x30]);
  }
  return;
}


