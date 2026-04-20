/*
 * Program: BF1942_r.exe
 * Function: FUN_005add93
 * Entry: 005add93
 * Naming: address-based
 */


void FUN_005add93(float param_1)

{
  if (param_1 != DAT_00bfcaf8) {
    DAT_00bfcaf8 = param_1;
    if (DAT_00c6aeac != (int *)0x0) {
      (**(code **)(*DAT_00c6aeac + 8))(param_1);
    }
  }
  return;
}


