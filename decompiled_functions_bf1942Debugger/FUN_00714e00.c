/*
 * Program: BF1942_r.exe
 * Function: FUN_00714e00
 * Entry: 00714e00
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00714e00(int param_1)

{
  int iVar1;
  int iVar2;
  float10 extraout_ST0;
  
  iVar2 = 0;
  DAT_00d07684 = _DAT_00bfe830 / (float)param_1;
  _DAT_00bfe834 = param_1;
  iVar1 = FUN_00921ea8();
  if (1 < iVar1) {
    do {
      iVar2 = iVar2 + 1;
    } while (1 << ((byte)iVar2 & 0x1f) < iVar1);
  }
  _DAT_00bfe83c = iVar2;
  _DAT_00d07688 = (float)((float10)1 / extraout_ST0);
  _DAT_00d0768c = (float)(((float10)1 / extraout_ST0) * (float10)DAT_00bfe840);
  return;
}


