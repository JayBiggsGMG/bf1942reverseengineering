// Function: FUN_005b9e70
// Address: 005b9e70


void __fastcall FUN_005b9e70(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*DAT_009a9458 + 8))(DAT_00903490);
  if (((piVar1 != (int *)0x0) &&
      (piVar1 = (int *)(**(code **)(*piVar1 + 0x18))(), piVar1 != (int *)0x0)) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_009034cc), piVar1 != (int *)0x0)) {
    FUN_005a2800();
    (**(code **)(*piVar1 + 0x1c))(param_1);
                    /* WARNING: Could not recover jumptable at 0x005b9ebe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x18))();
    return;
  }
  return;
}


