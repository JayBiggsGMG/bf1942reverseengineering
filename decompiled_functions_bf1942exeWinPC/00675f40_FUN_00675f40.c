// Function: FUN_00675f40
// Address: 00675f40


undefined4 * __thiscall
FUN_00675f40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  
  param_1[1] = &PTR_LAB_0091b288;
  *param_1 = &PTR_FUN_0091b320;
  param_1[1] = &PTR_LAB_0091b310;
  param_1[2] = 1;
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[6] = param_5;
  param_1[7] = param_6;
  param_1[8] = param_7;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 1;
  piVar1 = (int *)param_1[6];
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0x80000;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return param_1;
}


