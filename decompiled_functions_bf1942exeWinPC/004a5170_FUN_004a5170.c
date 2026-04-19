// Function: FUN_004a5170
// Address: 004a5170


void __thiscall
FUN_004a5170(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  *(undefined1 *)(param_1 + 3) = param_2;
  *(undefined1 *)((int)param_1 + 0xd) = param_3;
  *(undefined4 *)((int)param_1 + 0xe) = param_4;
  *(undefined4 *)((int)param_1 + 0x12) = param_5;
  *(undefined4 *)((int)param_1 + 0x16) = param_6;
  param_1[2] = 0;
  *param_1 = &PTR_LAB_008d84b0;
  *(undefined4 *)((int)param_1 + 0x1a) = param_7;
  *(undefined1 *)((int)param_1 + 0x1e) = param_8;
  return;
}


