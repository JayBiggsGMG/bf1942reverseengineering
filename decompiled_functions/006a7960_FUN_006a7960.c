// Function: FUN_006a7960
// Address: 006a7960


void __thiscall FUN_006a7960(int param_1,int param_2)

{
  *(int *)(param_1 + 0x678) = param_2;
  if ((param_2 == 0) && (DAT_0095f8d4 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x006a7982. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_0095f8d4 + 0x9c))();
    return;
  }
  return;
}


