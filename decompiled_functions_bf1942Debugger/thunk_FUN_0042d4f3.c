/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042d4f3
 * Entry: 004041f6
 * Naming: address-based
 */


void thunk_FUN_0042d4f3(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    thunk_FUN_0042d25c(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


