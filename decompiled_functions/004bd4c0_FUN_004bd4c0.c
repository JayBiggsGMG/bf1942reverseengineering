// Function: FUN_004bd4c0
// Address: 004bd4c0


void __fastcall FUN_004bd4c0(undefined4 param_1)

{
  if (DAT_0097d760 != (int *)0x0) {
    (**(code **)(*DAT_0097d760 + 4))();
    DAT_0097d760 = (int *)0x0;
  }
  DAT_0097d760 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(param_1,0xc486,0);
  return;
}


