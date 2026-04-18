// Function: FUN_00412410
// Address: 00412410


void __fastcall FUN_00412410(undefined4 param_1)

{
  if (DAT_0095f8d4 != (int *)0x0) {
    (**(code **)(*DAT_0095f8d4 + 4))();
    DAT_0095f8d4 = (int *)0x0;
  }
  DAT_0095f8d4 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(param_1,120000,0);
  return;
}


