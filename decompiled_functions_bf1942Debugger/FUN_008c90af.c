/*
 * Program: BF1942_r.exe
 * Function: FUN_008c90af
 * Entry: 008c90af
 * Naming: address-based
 */


void FUN_008c90af(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_008c8d70(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


