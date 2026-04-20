/*
 * Program: BF1942_r.exe
 * Function: FUN_00804124
 * Entry: 00804124
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00804124(float param_1,float param_2,float param_3)

{
  _DAT_00d34b70 = param_1;
  _DAT_00d34b6c = param_2;
  _DAT_00d34b68 = param_3;
  _DAT_00d34b64 = 1.0 / param_1;
  DAT_00d34b60 = 1.0 / param_2;
  _DAT_00d34b5c = 1.0 / param_3;
  return;
}


