/*
 * Program: BF1942_r.exe
 * Function: FUN_00945064
 * Entry: 00945064
 * Naming: address-based
 */


void FUN_00945064(undefined8 *param_1)

{
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[2] = 0x3f80000000000000;
  param_1[7] = 0x3f80000000000000;
  FastExitMediaState();
  return;
}


