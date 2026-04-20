/*
 * Program: BF1942_r.exe
 * Function: FUN_004cd362
 * Entry: 004cd362
 * Naming: address-based
 */


void FUN_004cd362(void)

{
  FUN_004d1e81();
  DAT_00c23d30 = DAT_00c23d30 + 1;
  if (DAT_00c23d30 == 1) {
    FUN_004d1e3e();
    return;
  }
  FUN_004d1e92();
  return;
}


