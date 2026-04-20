/*
 * Program: BF1942_r.exe
 * Function: FUN_00714d96
 * Entry: 00714d96
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00714d96(float param_1)

{
  int iVar1;
  int iVar2;
  float10 extraout_ST0;
  
  iVar2 = 0;
  DAT_00d07684 = param_1 / (float)_DAT_00bfe834;
  _DAT_00bfe830 = param_1;
  iVar1 = FUN_00921ea8();
  if (1 < iVar1) {
    do {
      iVar2 = iVar2 + 1;
    } while (1 << ((byte)iVar2 & 0x1f) < iVar1);
  }
  _DAT_00bfe83c = iVar2;
  _DAT_00d07688 = (float)((float10)1 / extraout_ST0);
  _DAT_00d0768c = (float)(((float10)1 / extraout_ST0) * (float10)DAT_00bfe840);
  _DAT_00d07680 = (param_1 / (float)DAT_00bfe838) * 1.4142134;
  return;
}


