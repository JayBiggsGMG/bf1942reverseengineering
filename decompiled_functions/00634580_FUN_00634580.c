// Function: FUN_00634580
// Address: 00634580


undefined4 * __fastcall FUN_00634580(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  param_1[1] = &PTR_LAB_00916c08;
  *param_1 = &PTR_FUN_00916c28;
  param_1[1] = &PTR_LAB_00916c18;
  param_1[2] = 1;
  *(undefined1 *)(param_1 + 3) = 0;
  uStack_4 = param_1;
  FUN_00632e80((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x10] = 0x3dcccccd;
  return param_1;
}


