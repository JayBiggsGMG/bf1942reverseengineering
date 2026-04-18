// Function: FUN_007ce050
// Address: 007ce050


undefined4 * __thiscall
FUN_007ce050(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  FUN_007b6740();
  param_1[0x1a] = param_2;
  param_1[0x13] = param_5;
  param_1[4] = param_9;
  param_1[0x1b] = param_3;
  param_1[0x12] = param_4;
  param_1[0x14] = param_6;
  *param_1 = &PTR_LAB_0093a974;
  param_1[6] = &PTR_LAB_0093a938;
  param_1[2] = param_7;
  param_1[3] = param_8;
  *(undefined4 **)(param_6 + 4) = param_1;
  return param_1;
}


