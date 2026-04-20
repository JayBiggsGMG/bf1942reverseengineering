/*
 * Program: BF1942_r.exe
 * Function: FUN_0093e43d
 * Entry: 0093e43d
 * Naming: address-based
 */


void FUN_0093e43d(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(code **)(param_1 + 0x50) != (code *)0x0) {
    (**(code **)(param_1 + 0x50))(param_1,param_2,param_3);
    return;
  }
  FUN_0093b6e2(param_1,"Call to NULL read function");
  return;
}


