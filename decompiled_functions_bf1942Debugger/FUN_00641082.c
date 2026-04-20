/*
 * Program: BF1942_r.exe
 * Function: FUN_00641082
 * Entry: 00641082
 * Naming: address-based
 */


void FUN_00641082(void)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_00c54448 + 8))(0x492fe0fe);
  if (((piVar1 != (int *)0x0) &&
      (piVar1 = (int *)(**(code **)(*piVar1 + 0x18))(), piVar1 != (int *)0x0)) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 8))(0x5a64ab1e), piVar1 != (int *)0x0)) {
    FUN_0062980b();
    (**(code **)(*piVar1 + 0x1c))();
                    /* WARNING: Could not recover jumptable at 0x006410ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x18))();
    return;
  }
  return;
}


