/*
 * Program: BF1942_r.exe
 * Function: FUN_005add5f
 * Entry: 005add5f
 * Naming: address-based
 */


void FUN_005add5f(float param_1)

{
  if (param_1 != DAT_00bfcaf4) {
    DAT_00bfcaf4 = param_1;
    if (DAT_00c6aeac != (int *)0x0) {
      (**(code **)(*DAT_00c6aeac + 0xc))(param_1);
    }
  }
  return;
}


