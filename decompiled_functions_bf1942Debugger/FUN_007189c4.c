/*
 * Program: BF1942_r.exe
 * Function: FUN_007189c4
 * Entry: 007189c4
 * Naming: address-based
 */


void FUN_007189c4(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
  }
  return;
}


