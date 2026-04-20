/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d1cb
 * Entry: 0076d1cb
 * Naming: address-based
 */


void FUN_0076d1cb(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}


