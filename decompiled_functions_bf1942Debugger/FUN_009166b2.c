/*
 * Program: BF1942_r.exe
 * Function: FUN_009166b2
 * Entry: 009166b2
 * Naming: address-based
 */


void FUN_009166b2(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_009165c3(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


