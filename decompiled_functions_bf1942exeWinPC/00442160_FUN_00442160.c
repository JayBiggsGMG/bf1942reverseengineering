// Function: FUN_00442160
// Address: 00442160


void FUN_00442160(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0044217a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x290))();
    return;
  }
  return;
}


