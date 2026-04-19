// Function: FUN_00637c50
// Address: 00637c50


undefined4 * __fastcall FUN_00637c50(undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1[1] = &PTR_LAB_00916c98;
  param_1[2] = &PTR_LAB_00916ccc;
  *param_1 = &PTR_LAB_00916f10;
  param_1[1] = &PTR_LAB_00916edc;
  param_1[2] = &PTR_LAB_00916ea4;
  param_1[3] = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[7] = 0x10000;
  param_1[0xb] = 0x10000;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  uVar1 = FUN_0045baf0(param_1[7]);
  param_1[10] = uVar1;
  uVar1 = FUN_0045baf0(param_1[0xb]);
  param_1[0xe] = uVar1;
  return param_1;
}


