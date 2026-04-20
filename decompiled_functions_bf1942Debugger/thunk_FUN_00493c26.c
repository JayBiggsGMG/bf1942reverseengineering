/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00493c26
 * Entry: 00402a90
 * Naming: address-based
 */


void thunk_FUN_00493c26(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    thunk_FUN_004935ed(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


