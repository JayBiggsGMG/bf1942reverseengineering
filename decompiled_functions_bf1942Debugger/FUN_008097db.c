/*
 * Program: BF1942_r.exe
 * Function: FUN_008097db
 * Entry: 008097db
 * Naming: address-based
 */


void FUN_008097db(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    FUN_00809163(param_1,param_2 + 2);
  }
  return;
}


