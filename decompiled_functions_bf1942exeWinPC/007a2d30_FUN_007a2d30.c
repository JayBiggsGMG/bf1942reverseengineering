// Function: FUN_007a2d30
// Address: 007a2d30


void __thiscall
FUN_007a2d30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = param_3;
  param_1[2] = param_4;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = &PTR_LAB_00939b20;
  param_1[7] = param_2;
  *(undefined4 *)(param_5 + 0x1ec) = param_2;
  return;
}


