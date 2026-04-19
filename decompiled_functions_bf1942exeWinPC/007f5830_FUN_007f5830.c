// Function: FUN_007f5830
// Address: 007f5830


undefined4 * __thiscall FUN_007f5830(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[1];
  *param_1 = &PTR_FUN_00946b90;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_007f54c0(1);
    }
    FUN_0045bb60(piVar1);
  }
  FUN_007f8e20();
  if ((param_2 & 1) != 0) {
    thunk_FUN_0045bb60(param_1);
  }
  return param_1;
}


