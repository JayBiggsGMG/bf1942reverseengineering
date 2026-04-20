/*
 * Program: BF1942_r.exe
 * Function: FUN_0041d2fd
 * Entry: 0041d2fd
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0041d2fd(void)

{
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((_DAT_00c05ba4 & 1) == 0) {
    _DAT_00c05ba4 = _DAT_00c05ba4 | 1;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0x3f800000;
    local_18 = 0;
    local_34 = 0;
    local_30 = 0x3f800000;
    local_2c = 0;
    local_28 = 0;
    local_44 = 0x3f800000;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    thunk_FUN_0041c2f8(&local_44,&local_34,&local_24,&local_14);
  }
  return &DAT_00c05b58;
}


