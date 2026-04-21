// Function: FUN_00596ce0
// Address: 00596ce0


void FUN_00596ce0(void)

{
  int *piVar1;
  
  if (DAT_0095f8d4 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00596cfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x2a4))();
      return;
    }
  }
  return;
}


