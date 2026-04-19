// Function: FUN_007a86e0
// Address: 007a86e0


undefined4 * __thiscall
FUN_007a86e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  *param_1 = &PTR_LAB_00937818;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  *param_1 = &PTR_LAB_00939c00;
  FUN_007cdeb0(param_2,param_3,(float)param_4,param_5,param_6,0x40a00000);
  *param_1 = &PTR_LAB_0093a588;
  param_1[6] = &PTR_LAB_0093a54c;
  param_1[0xf] = param_7;
  param_1[0x10] = param_8;
  if (param_7 != 0) {
    *(undefined4 **)(param_7 + 4) = param_1;
  }
  if (param_1[0x10] != 0) {
    *(undefined4 **)(param_1[0x10] + 4) = param_1;
  }
  param_1[3] = 0;
  param_1[4] = param_9;
  param_1[2] = 0x30000000;
  return param_1;
}


