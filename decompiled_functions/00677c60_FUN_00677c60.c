// Function: FUN_00677c60
// Address: 00677c60


void __thiscall
FUN_00677c60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = &PTR_FUN_0091b800;
  param_1[4] = 1;
  param_1[9] = param_3;
  param_1[0xd] = param_2;
  param_1[5] = param_5;
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_4 == 0) {
    param_1[10] = 0x65;
    param_1[7] = 2;
    param_1[6] = param_5 * 2;
    return;
  }
  param_1[10] = 0x66;
  param_1[7] = 4;
  param_1[6] = param_5 << 2;
  return;
}


