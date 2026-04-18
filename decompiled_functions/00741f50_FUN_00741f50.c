// Function: FUN_00741f50
// Address: 00741f50


undefined4 __fastcall FUN_00741f50(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0x34))();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcbc4);
                    /* WARNING: Could not recover jumptable at 0x00741f6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    return uVar2;
  }
  return DAT_00a89e18;
}


