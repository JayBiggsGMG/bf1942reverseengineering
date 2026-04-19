// Function: FUN_007a8650
// Address: 007a8650


undefined4 * __thiscall
FUN_007a8650(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5)

{
  *param_1 = &PTR_LAB_00937818;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  *param_1 = &PTR_LAB_00939c00;
  FUN_007cdeb0(param_2,param_2,0x40000000,param_2,0,0x40a00000);
  param_1[0xf] = param_3;
  param_1[0x10] = param_4;
  *param_1 = &PTR_LAB_0093a588;
  param_1[6] = &PTR_LAB_0093a54c;
  *(undefined4 **)(param_3 + 4) = param_1;
  *(undefined4 **)(param_1[0x10] + 4) = param_1;
  param_1[4] = param_5;
  param_1[3] = 0;
  param_1[2] = 0x30000000;
  return param_1;
}


