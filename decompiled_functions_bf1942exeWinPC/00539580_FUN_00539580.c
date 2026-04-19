// Function: FUN_00539580
// Address: 00539580


void __fastcall FUN_00539580(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(char *)(param_1[0x13] + 0x3d0) != '\0') {
    piVar1 = (int *)FUN_00406840();
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))();
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 0x34))();
        piVar1 = (int *)0x0;
        if (piVar2 != (int *)0x0) {
          piVar1 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcbe0);
        }
                    /* WARNING: Could not recover jumptable at 0x005395c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 0x3c))();
        return;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x005395cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x3c))();
  return;
}


