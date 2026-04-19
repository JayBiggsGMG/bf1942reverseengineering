// Function: FUN_00609ea0
// Address: 00609ea0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00609ea0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 *param_9,float param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined1 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20)

{
  undefined4 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[6] = param_5;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[9] = param_8;
  param_1[7] = param_6;
  param_1[8] = param_7;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x10] = 0;
  param_1[0xd] = &PTR_FUN_00914c00;
  param_1[0xf] = param_1[0xf] & 0xfffffffe;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0xf] = param_1[0xf] & 1;
  param_1[0x20] = param_11;
  *(undefined1 *)(param_1 + 0x21) = param_16;
  param_1[0x22] = param_13;
  param_1[0x23] = param_14;
  param_1[0x24] = param_15;
  param_1[0x25] = param_18;
  param_1[0x26] = param_19;
  param_1[0x27] = param_20;
  param_1[10] = *param_9;
  param_1[0xb] = param_9[1];
  param_1[0xc] = param_9[2];
  uVar1 = (**(code **)(*DAT_009a99d4 + 0x150))();
  param_10 = _DAT_009c9624 * param_10;
  param_1[0x29] = uVar1;
  param_1[0x1d] = param_12;
  param_1[0x17] = param_10;
  param_1[0xf] = param_1[0xf] | 1;
  param_1[0x1e] = param_17;
  return param_1;
}


