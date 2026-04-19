// Function: FUN_005f7e60
// Address: 005f7e60


void FUN_005f7e60(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x4c) != 0)) {
    (**(code **)(*DAT_0097d764 + 0x5c))(param_1);
    if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x005f7e90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_0097d768 + 0x48))();
      return;
    }
  }
  return;
}


