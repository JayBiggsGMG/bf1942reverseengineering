// Function: FUN_006773d0
// Address: 006773d0


undefined4 * __thiscall
FUN_006773d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  undefined4 local_c;
  int local_8;
  int local_4;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = &PTR_FUN_0091b5d8;
  param_1[4] = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0xc] = param_3;
  param_1[5] = param_5;
  param_1[10] = param_4;
  *(undefined1 *)(param_1 + 0xd) = 1;
  param_1[0x10] = param_2;
  FUN_00672a40(param_4,&local_c);
  param_1[8] = local_4;
  param_1[6] = local_4 * param_5;
  param_1[9] = local_8;
  param_1[0xb] = local_c;
  param_1[7] = param_1[5] * local_8;
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    FUN_00672dc0(1);
  }
  if ((*(byte *)(param_1 + 0xc) & 4) != 0) {
    FUN_00672dd0(1);
  }
  if ((*(byte *)(param_1 + 0xc) & 2) != 0) {
    FUN_00672de0(1);
  }
  return param_1;
}


