// Function: FUN_00557560
// Address: 00557560


void __fastcall FUN_00557560(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_008e9ac4;
  param_1[0xd] = &PTR_LAB_008e9ab4;
  if (param_1[0x16] != 0) {
    (**(code **)(*DAT_0098f8d0 + 0x18))(param_1[0x16]);
    param_1[0x16] = 0;
  }
  return;
}


