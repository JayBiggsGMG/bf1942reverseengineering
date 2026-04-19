// Function: FUN_004fcb60
// Address: 004fcb60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __thiscall FUN_004fcb60(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 extraout_ST0;
  double dStack_8;
  
  if ((_DAT_009901d0 & 1) == 0) {
    _DAT_009901d0 = _DAT_009901d0 | 1;
    _DAT_009901c4 = 0;
    _DAT_009901c8 = 0;
    _DAT_009901cc = 0;
  }
  if (param_1[0x14] == 0) {
    iVar5 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    if (iVar5 != 0) {
      cVar4 = (**(code **)(*param_2 + 0x50))();
      if ((cVar4 != '\0') && (DAT_009581b0 != _DAT_008c41ac)) {
        fVar1 = _DAT_008c53c8 / DAT_00957640;
        iVar5 = param_1[0x56];
        iVar6 = FUN_00406a20();
        fVar2 = (float)*(int *)(iVar6 + 200);
        if (*(int *)(iVar6 + 200) < 0) {
          fVar2 = fVar2 + _DAT_008c40a0;
        }
        fVar3 = fVar2 * _DAT_008d5bc4;
        if (_DAT_008eaf50 < fVar2 * _DAT_008d5bc4) {
          fVar3 = _DAT_008eaf50;
        }
        modf((double)((DAT_009581b0 + fVar3) / fVar1),&dStack_8);
        iVar6 = FUN_00804af0();
        if (0xe < iVar6) {
          iVar6 = 0xe;
        }
        iVar6 = (iVar5 + -1) - iVar6;
        if (((iVar6 < 0) && (iVar6 = iVar6 + 0x10, iVar6 < 0)) || (0xf < iVar6)) {
          iVar6 = 0xf;
        }
        iVar5 = iVar6 + -1;
        if (iVar5 < 0) {
          iVar5 = 0xf;
        }
        FUN_004fae10(param_1 + iVar5 * 3 + 0x57,param_1 + iVar6 * 3 + 0x57,(float)extraout_ST0);
        return &DAT_009901c4;
      }
    }
  }
  puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
  _DAT_009901c8 = puVar7[1];
  _DAT_009901c4 = *puVar7;
  _DAT_009901cc = puVar7[2];
  return &DAT_009901c4;
}


