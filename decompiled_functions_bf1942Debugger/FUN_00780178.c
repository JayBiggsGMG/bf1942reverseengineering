/*
 * Program: BF1942_r.exe
 * Function: FUN_00780178
 * Entry: 00780178
 * Naming: address-based
 */


void FUN_00780178(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_007b3486(param_1,param_2);
  }
  else {
    FUN_007b3a9e(param_1);
  }
  return;
}


