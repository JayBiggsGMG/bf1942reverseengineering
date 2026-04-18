// Function: FUN_0055fdc0
// Address: 0055fdc0


void __fastcall FUN_0055fdc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_008e9d58;
  param_1[0xd] = &PTR_LAB_008e9d48;
  if (param_1[0x15] != 0) {
    (**(code **)(*DAT_0098f8d0 + 0x18))(param_1[0x15]);
    param_1[0x15] = 0;
  }
  return;
}


