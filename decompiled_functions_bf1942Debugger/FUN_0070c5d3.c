/*
 * Program: BF1942_r.exe
 * Function: FUN_0070c5d3
 * Entry: 0070c5d3
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0070c5d3(void)

{
  float *pfVar1;
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  float local_8;
  
  if ((_DAT_00c75124 & 1) == 0) {
    _DAT_00c75124 = _DAT_00c75124 | 1;
    FUN_005aeb25();
  }
  pfVar1 = (float *)thunk_FUN_004919c3(local_1c,0x40000000);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  FUN_005ef4df(-local_10,-local_c,-local_8,local_10,local_c,local_8);
  return &DAT_00c75100;
}


