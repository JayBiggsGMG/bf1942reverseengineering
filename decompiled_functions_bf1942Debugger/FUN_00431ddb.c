/*
 * Program: BF1942_r.exe
 * Function: FUN_00431ddb
 * Entry: 00431ddb
 * Naming: address-based
 */


void FUN_00431ddb(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    thunk_FUN_00431c9f(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


