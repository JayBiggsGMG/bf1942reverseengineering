/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6566
 * Entry: 005e6566
 * Naming: address-based
 */


void FUN_005e6566(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_005e64d2(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


