// Function: FUN_0050fa80
// Address: 0050fa80


void __fastcall FUN_0050fa80(int *param_1)

{
  FUN_0050dd60();
  if (param_1[0x13] != 0) {
                    /* WARNING: Could not recover jumptable at 0x0050fa94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xc4))();
    return;
  }
  return;
}


