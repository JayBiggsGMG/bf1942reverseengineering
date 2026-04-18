// Function: FUN_006956b0
// Address: 006956b0


uint __fastcall FUN_006956b0(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_006954a0();
  if ((char)uVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x006956c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x24))();
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}


