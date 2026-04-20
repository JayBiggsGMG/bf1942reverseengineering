/*
 * Program: BF1942_r.exe
 * Function: FUN_0093b700
 * Entry: 0093b700
 * Naming: address-based
 */


void FUN_0093b700(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x44) != (code *)0x0) {
    (**(code **)(param_1 + 0x44))(param_1,param_2);
  }
  return;
}


