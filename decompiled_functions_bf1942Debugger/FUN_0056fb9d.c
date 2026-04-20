/*
 * Program: BF1942_r.exe
 * Function: FUN_0056fb9d
 * Entry: 0056fb9d
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0056fb9d(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *in_ECX;
  float10 extraout_ST0;
  double local_10;
  int local_8;
  
  if ((_DAT_00c3b0f0 & 1) == 0) {
    _DAT_00c3b0f0 = _DAT_00c3b0f0 | 1;
    _DAT_00c3b0e4 = 0;
    _DAT_00c3b0e8 = 0;
    _DAT_00c3b0ec = 0;
  }
  if ((((in_ECX[0x14] == 0) && (iVar4 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1), iVar4 != 0)) &&
      (cVar3 = (**(code **)(*param_1 + 0x50))(), cVar3 != '\0')) && (DAT_00bfc9d0 != 0.0)) {
    fVar1 = 1.0 / _DAT_00bfbcc4;
    iVar4 = in_ECX[0x56];
    iVar5 = thunk_FUN_004204e0();
    local_8 = *(int *)(iVar5 + 200);
    fVar2 = (float)local_8;
    if (local_8 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar2 = fVar2 * 0.001;
    if (0.2 < fVar2) {
      fVar2 = 0.2;
    }
    modf((double)((DAT_00bfc9d0 + fVar2) / fVar1),&local_10);
    iVar5 = FUN_00921ea8();
    if (0xe < iVar5) {
      iVar5 = 0xe;
    }
    iVar5 = (iVar4 + -1) - iVar5;
    if (((iVar5 < 0) && (iVar5 = iVar5 + 0x10, iVar5 < 0)) || (0xf < iVar5)) {
      iVar5 = 0xf;
    }
    iVar4 = iVar5 + -1;
    if (iVar4 < 0) {
      iVar4 = 0xf;
    }
    FUN_0056e2ef(in_ECX + iVar4 * 3 + 0x57,in_ECX + iVar5 * 3 + 0x57,(float)extraout_ST0);
    return &DAT_00c3b0e4;
  }
  puVar6 = (undefined4 *)(**(code **)(*in_ECX + 0x34))();
  _DAT_00c3b0ec = puVar6[2];
  _DAT_00c3b0e8 = puVar6[1];
  _DAT_00c3b0e4 = *puVar6;
  return &DAT_00c3b0e4;
}


