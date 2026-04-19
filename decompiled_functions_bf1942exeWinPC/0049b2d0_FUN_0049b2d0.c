// Function: FUN_0049b2d0
// Address: 0049b2d0


void __fastcall FUN_0049b2d0(undefined4 param_1)

{
  if (DAT_0097ac08 != (int *)0x0) {
    (**(code **)(*DAT_0097ac08 + 4))();
    DAT_0097ac08 = (int *)0x0;
  }
  DAT_0097ac08 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(param_1,0xc4ae,0);
  return;
}


