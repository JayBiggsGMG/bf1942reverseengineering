/*
 * Program: BF1942_r.exe
 * Function: FUN_008c1709
 * Entry: 008c1709
 * Naming: address-based
 */


void FUN_008c1709(int param_1,int param_2,undefined4 param_3)

{
  if (1 < param_2 - param_1 >> 3) {
    FUN_008c156a(param_1,*(undefined4 *)(param_2 + -8),*(undefined4 *)(param_2 + -4),param_3);
  }
  return;
}


