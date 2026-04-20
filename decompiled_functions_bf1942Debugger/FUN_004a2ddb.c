/*
 * Program: BF1942_r.exe
 * Function: FUN_004a2ddb
 * Entry: 004a2ddb
 * Naming: address-based
 */


void FUN_004a2ddb(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_004a2037();
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return;
}


