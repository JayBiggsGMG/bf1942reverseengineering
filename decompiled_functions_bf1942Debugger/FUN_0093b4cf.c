/*
 * Program: BF1942_r.exe
 * Function: FUN_0093b4cf
 * Entry: 0093b4cf
 * Naming: address-based
 */


void FUN_0093b4cf(int *param_1)

{
  (**(code **)(*param_1 + 8))(param_1);
  FUN_0094b07d(param_1);
                    /* WARNING: Subroutine does not return */
  exit(1);
}


