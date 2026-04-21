// Function: FUN_0050ee00
// Address: 0050ee00


void __fastcall FUN_0050ee00(int param_1)

{
  if (*(int **)(param_1 + 0x54) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x54) + 0x90))();
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    *(undefined4 *)(param_1 + 0xec) = 0;
    if (*(int **)(param_1 + 0xf0) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0050ee33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0xf0) + 0x90))();
      return;
    }
  }
  return;
}


