/*
 * Program: BF1942_r.exe
 * Function: FUN_008904fb
 * Entry: 008904fb
 * Naming: address-based
 */


void FUN_008904fb(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_00890394(param_1,param_2 + 2);
  }
  return;
}


