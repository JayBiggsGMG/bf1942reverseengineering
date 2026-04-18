// Function: FUN_004830c0
// Address: 004830c0


void __fastcall FUN_004830c0(undefined4 param_1)

{
  if (DAT_0097a0d8 != (int *)0x0) {
    (**(code **)(*DAT_0097a0d8 + 4))();
    DAT_0097a0d8 = (int *)0x0;
  }
  DAT_0097a0d8 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(param_1,0xc4b8,0);
  return;
}


