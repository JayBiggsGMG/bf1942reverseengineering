// Function: FUN_0053af70
// Address: 0053af70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0053af70(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x4d0) != 8) {
    return 0;
  }
  if (*(char *)(param_1 + 0x228) != '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0x238) != '\0') {
    return 0;
  }
  pfVar1 = (float *)FUN_00539920();
  if (*pfVar1 <= _DAT_008c41ac) {
    pfVar1 = (float *)FUN_00539950();
    if (_DAT_008c41ac < *pfVar1) {
      return 0;
    }
    uVar3 = FUN_005399b0();
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    if (_DAT_008c41ac < *(float *)uVar3) {
      return 0;
    }
    if (*(char *)(iVar2 + 0x3cc) != '\0') {
      if ((*(char *)(param_1 + 0x2c4) != '\0') &&
         (*(float *)(param_1 + 0x220) < *(float *)(iVar2 + 0x2c8))) {
        return 0;
      }
      pfVar1 = (float *)FUN_005399e0();
      if (*pfVar1 == *(float *)(param_1 + 0x264)) {
        return 1;
      }
      pfVar1 = (float *)FUN_005399e0();
      if ((_DAT_008c41ac < *pfVar1) &&
         (pfVar1 = (float *)FUN_005399e0(), *pfVar1 < *(float *)(param_1 + 0x264))) {
        return 0;
      }
    }
    FUN_005394e0();
    iVar2 = FUN_0075df60();
    if (((iVar2 != 0) && (iVar2 = FUN_005394e0(), **(int **)(iVar2 + 4) < 1)) &&
       (iVar2 = FUN_005394e0(), **(int **)(iVar2 + 4) != -1)) {
      return 0;
    }
    return 1;
  }
  return 0;
}


