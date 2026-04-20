/*
 * Program: BF1942_r.exe
 * Function: FUN_0047fc62
 * Entry: 0047fc62
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047fc62(int param_1)

{
  float10 extraout_ST0;
  float10 extraout_ST1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  DAT_00bfdc04 = (float)param_1;
  _DAT_00bfdc0c = FUN_00921ea8();
  DAT_00bfdc08 = (float)param_1;
  _DAT_00bfdc10 = FUN_00921ea8();
  local_20 = 0;
  local_c = (float)extraout_ST1;
  local_8 = (float)extraout_ST0;
  local_1c = 0x43480000;
  local_14 = 0;
  local_18 = 0x44fa0000;
  local_10 = 0;
  (**(code **)(*DAT_00c285d4 + 0xc))(&local_14,&local_c,7,&local_20);
  return;
}


