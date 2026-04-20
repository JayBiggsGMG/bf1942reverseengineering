/*
 * Program: BF1942_r.exe
 * Function: FUN_005e949a
 * Entry: 005e949a
 * Naming: address-based
 */


void FUN_005e949a(int *param_1)

{
  for (; *param_1 != 0; param_1 = (int *)param_1[1]) {
    FUN_005e949a(*param_1);
  }
  FUN_005e6ea2(param_1 + 7);
  return;
}


