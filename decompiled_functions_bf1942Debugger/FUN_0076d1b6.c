/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d1b6
 * Entry: 0076d1b6
 * Naming: address-based
 */


void FUN_0076d1b6(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xc))();
  }
  return;
}


