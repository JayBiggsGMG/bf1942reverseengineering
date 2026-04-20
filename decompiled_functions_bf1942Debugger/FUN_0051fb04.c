/*
 * Program: BF1942_r.exe
 * Function: FUN_0051fb04
 * Entry: 0051fb04
 * Naming: address-based
 */


undefined4 FUN_0051fb04(int *param_1,undefined4 param_2)

{
  if ((param_1 != (int *)0x0) && (*(char *)((int)param_1 + 0x187) != '\0')) {
    (**(code **)(*param_1 + 0x38))();
    thunk_FUN_0042029c();
    FUN_00521376(param_2);
  }
  return 1;
}


