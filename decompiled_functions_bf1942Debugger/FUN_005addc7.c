/*
 * Program: BF1942_r.exe
 * Function: FUN_005addc7
 * Entry: 005addc7
 * Naming: address-based
 */


void FUN_005addc7(float param_1)

{
  if (param_1 != DAT_00bfcafc) {
    DAT_00bfcafc = param_1;
    if (DAT_00c6aeac != (int *)0x0) {
      (**(code **)(*DAT_00c6aeac + 4))(param_1);
    }
  }
  return;
}


