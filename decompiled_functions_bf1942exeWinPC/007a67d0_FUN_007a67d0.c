// Function: FUN_007a67d0
// Address: 007a67d0


undefined4 * __thiscall
FUN_007a67d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  FUN_007a6840(param_2,0xbf800000);
  param_1[0x25] = param_8;
  param_1[0xf] = param_4;
  param_1[0x10] = param_5;
  *param_1 = &PTR_FUN_0093a2d0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[2] = param_7;
  param_1[6] = param_6;
  param_1[1] = param_3;
  param_1[4] = 0x40;
  param_1[5] = param_6;
  uVar1 = (**(code **)(*(int *)param_1[8] + 0x24))();
  param_1[0x24] = uVar1;
  return param_1;
}


