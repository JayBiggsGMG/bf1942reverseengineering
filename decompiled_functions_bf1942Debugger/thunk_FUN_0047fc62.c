/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047fc62
 * Entry: 004098bd
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0047fc62(int param_1)

{
  float10 extraout_ST0;
  float10 extraout_ST1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  
  DAT_00bfdc04 = (float)param_1;
  _DAT_00bfdc0c = FUN_00921ea8();
  DAT_00bfdc08 = (float)param_1;
  _DAT_00bfdc10 = FUN_00921ea8();
  uStack_20 = 0;
  fStack_c = (float)extraout_ST1;
  fStack_8 = (float)extraout_ST0;
  uStack_1c = 0x43480000;
  uStack_14 = 0;
  uStack_18 = 0x44fa0000;
  uStack_10 = 0;
  (**(code **)(*DAT_00c285d4 + 0xc))(&uStack_14,&fStack_c,7,&uStack_20);
  return;
}


