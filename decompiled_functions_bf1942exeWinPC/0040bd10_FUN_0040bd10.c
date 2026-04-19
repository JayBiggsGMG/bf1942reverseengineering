// Function: FUN_0040bd10
// Address: 0040bd10


void __fastcall FUN_0040bd10(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(DAT_008dcbe0);
    if ((piVar1 != (int *)0x0) && (piVar1[0x14] != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0040bd35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x70))();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0040bd3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x3c))();
  return;
}


