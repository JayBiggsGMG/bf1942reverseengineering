// Function: FUN_00559450
// Address: 00559450


void __fastcall FUN_00559450(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_008e9b00;
  param_1[0xd] = &PTR_LAB_008e9af0;
  if (param_1[0x14] != 0) {
    (**(code **)(*DAT_0098f8d0 + 0x18))(param_1[0x14]);
    param_1[0x14] = 0;
  }
  return;
}


