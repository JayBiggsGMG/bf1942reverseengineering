// Function: FUN_00570310
// Address: 00570310


void __fastcall FUN_00570310(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00570319. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 0x34))();
    return;
  }
  return;
}


