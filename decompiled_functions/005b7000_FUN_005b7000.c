// Function: FUN_005b7000
// Address: 005b7000


undefined4 * __thiscall
FUN_005b7000(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = *param_5;
  FUN_005afde0(param_5 + 1);
  *(undefined1 *)(param_1 + 0x2a) = param_6;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  return param_1;
}


