/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0094b07d
 * Entry: 00939698
 * Naming: address-based
 */


void thunk_FUN_0094b07d(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))(param_1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


