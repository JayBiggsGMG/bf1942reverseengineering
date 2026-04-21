// Function: FUN_00608a70
// Address: 00608a70


undefined4 * __thiscall
FUN_00608a70(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = *param_4;
  uVar1 = param_4[1];
  param_1[5] = param_6;
  param_1[3] = uVar1;
  param_1[4] = param_5;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[7] = param_2;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  *(undefined1 *)((int)param_1 + 0x22) = 1;
  *(undefined1 *)((int)param_1 + 0x23) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  FUN_00608650();
  return param_1;
}


