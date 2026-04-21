// Function: FUN_004a3200
// Address: 004a3200


void __fastcall FUN_004a3200(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004a3209. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 4))();
    return;
  }
  return;
}


