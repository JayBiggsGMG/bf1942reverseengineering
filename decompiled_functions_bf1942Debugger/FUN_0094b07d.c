/*
 * Program: BF1942_r.exe
 * Function: FUN_0094b07d
 * Entry: 0094b07d
 * Naming: address-based
 */


void FUN_0094b07d(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))(param_1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


