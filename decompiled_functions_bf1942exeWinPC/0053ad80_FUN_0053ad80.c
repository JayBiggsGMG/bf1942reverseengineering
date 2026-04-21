// Function: FUN_0053ad80
// Address: 0053ad80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0053ad80(int param_1)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  
  if ((*(int **)(param_1 + 0x2d4) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x2d4) + 0x104))(), cVar1 == '\0')) {
    return 0;
  }
  if ((((*(char *)(param_1 + 0x228) == '\0') && (*(char *)(param_1 + 0x239) == '\0')) &&
      (*(char *)(param_1 + 0x238) == '\0')) &&
     (((pfVar2 = (float *)FUN_00539920(), *pfVar2 <= _DAT_008c41ac &&
       (pfVar2 = (float *)FUN_00539950(), *pfVar2 <= _DAT_008c41ac)) &&
      (pfVar2 = (float *)FUN_005399b0(), *pfVar2 <= _DAT_008c41ac)))) {
    pfVar2 = (float *)FUN_005399e0();
    if ((_DAT_008c41ac < *pfVar2) &&
       (pfVar2 = (float *)FUN_005399e0(), *pfVar2 < *(float *)(param_1 + 0x264))) {
      return 0;
    }
    if (*(char *)(param_1 + 0x2c4) == '\0') {
      FUN_005394e0();
      iVar3 = FUN_0075df60();
      if (((iVar3 != 0) && (iVar3 = FUN_005394e0(), **(int **)(iVar3 + 4) < 1)) &&
         (iVar3 = FUN_005394e0(), **(int **)(iVar3 + 4) != -1)) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}


