// Function: FUN_007b3370
// Address: 007b3370


undefined4 * __thiscall
FUN_007b3370(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_007ce810();
  param_1[0x70] = param_2;
  param_1[0x68] = param_10;
  param_1[0x71] = param_3;
  param_1[0x67] = param_9;
  *param_1 = &PTR_LAB_0093bc30;
  uVar1 = param_4[2];
  uVar2 = *param_4;
  param_1[8] = param_4[1];
  param_1[7] = uVar2;
  param_1[9] = uVar1;
  param_1[6] = param_5;
  *(undefined4 **)(param_5 + 4) = param_1;
  param_1[2] = param_6;
  param_1[0x6d] = 0;
  param_1[0x6f] = 0;
  param_1[4] = param_8;
  param_1[3] = param_7;
  param_1[0x66] = 0xcf9502f9;
  return param_1;
}


