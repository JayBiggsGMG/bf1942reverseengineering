/*
 * Program: BF1942_r.exe
 * Function: FUN_004ea695
 * Entry: 004ea695
 * Naming: address-based
 */


void FUN_004ea695(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    thunk_FUN_00487668(param_1,param_2 + 2);
  }
  return;
}


