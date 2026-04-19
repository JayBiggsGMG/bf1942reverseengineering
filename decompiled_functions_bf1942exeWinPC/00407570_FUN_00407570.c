// Function: FUN_00407570
// Address: 00407570


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00407570(int *param_1)

{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x38))();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(0xc4a4,0xc4a4);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00407592. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar2 = (float10)(**(code **)(*piVar1 + 0x1c))();
      return fVar2;
    }
  }
  return (float10)_DAT_008c41e8;
}


