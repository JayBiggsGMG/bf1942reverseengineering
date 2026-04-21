// Function: FUN_0044c0b0
// Address: 0044c0b0


void __fastcall FUN_0044c0b0(int param_1)

{
  int *piVar1;
  
  FUN_0044afd0(param_1 + 0x48c);
  piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0044c0d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x290))();
    return;
  }
  return;
}


