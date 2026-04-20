/*
 * Program: BF1942_r.exe
 * Function: FUN_005ec086
 * Entry: 005ec086
 * Naming: address-based
 */


void FUN_005ec086(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_005ebce7(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


