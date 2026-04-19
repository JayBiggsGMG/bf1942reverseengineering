// Function: FUN_0056c3a0
// Address: 0056c3a0


void __fastcall FUN_0056c3a0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[2];
  *param_1 = &PTR_LAB_008fc340;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0056c2b0(*piVar1);
      FUN_0056c2b0(piVar1[1]);
    }
    (**(code **)(*(int *)param_1[0x8c] + 0x18))(piVar1);
  }
  param_1[2] = 0;
  if ((int *)param_1[0x8c] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0056c3e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x8c] + 4))();
    return;
  }
  return;
}


