/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048a94a
 * Entry: 004092f0
 * Naming: address-based
 */


void thunk_FUN_0048a94a(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    thunk_FUN_0048a36d(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


