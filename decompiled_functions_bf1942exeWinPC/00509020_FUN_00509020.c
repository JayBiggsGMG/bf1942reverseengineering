// Function: FUN_00509020
// Address: 00509020


void __fastcall FUN_00509020(int *param_1,undefined4 *param_2)

{
  if (param_1[0x17] == 0) {
    (**(code **)(*param_1 + 8))(DAT_008dcbe0);
    FUN_00508e10(DAT_008dcd7c,DAT_008de478);
    return;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return;
}


