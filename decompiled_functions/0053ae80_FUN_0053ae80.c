// Function: FUN_0053ae80
// Address: 0053ae80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0053ae80(int param_1)

{
  float *pfVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x228) == '\0') && (*(char *)(param_1 + 0x238) == '\0')) {
    if (*(int *)(param_1 + 0x2d0) == 0) {
      pfVar1 = (float *)(param_1 + 0x188);
    }
    else {
      pfVar1 = (float *)FUN_00539920();
    }
    if (((*pfVar1 <= _DAT_008c41ac) && (pfVar1 = (float *)FUN_00539950(), *pfVar1 <= _DAT_008c41ac))
       && (pfVar1 = (float *)FUN_005399b0(), *pfVar1 <= _DAT_008c41ac)) {
      pfVar1 = (float *)FUN_005399e0();
      if ((_DAT_008c41ac < *pfVar1) &&
         (pfVar1 = (float *)FUN_005399e0(), *pfVar1 < *(float *)(param_1 + 0x264))) {
        return 0;
      }
      if (*(char *)(param_1 + 0x2c4) == '\0') {
        FUN_005394e0();
        iVar2 = FUN_0075df60();
        if (((iVar2 != 0) && (iVar2 = FUN_005394e0(), **(int **)(iVar2 + 4) < 1)) &&
           (iVar2 = FUN_005394e0(), **(int **)(iVar2 + 4) != -1)) {
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}


