// Function: FUN_006a5580
// Address: 006a5580


void __fastcall FUN_006a5580(int param_1)

{
  int *piVar1;
  
  if ((*(int **)(param_1 + 0x6f0) != (int *)0x0) && (*(char *)(param_1 + 0x17d) != '\0')) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x6f0) + 0xc))(0);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a55a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xc))();
      return;
    }
  }
  return;
}


