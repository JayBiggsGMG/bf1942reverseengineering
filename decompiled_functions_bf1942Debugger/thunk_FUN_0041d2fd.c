/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0041d2fd
 * Entry: 004065fa
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * thunk_FUN_0041d2fd(void)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((_DAT_00c05ba4 & 1) == 0) {
    _DAT_00c05ba4 = _DAT_00c05ba4 | 1;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0x3f800000;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0x3f800000;
    uStack_18 = 0;
    uStack_34 = 0;
    uStack_30 = 0x3f800000;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_44 = 0x3f800000;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    thunk_FUN_0041c2f8(&uStack_44,&uStack_34,&uStack_24,&uStack_14);
  }
  return &DAT_00c05b58;
}


