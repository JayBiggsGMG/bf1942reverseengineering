/*
 * Program: BF1942_r.exe
 * Function: FUN_006d0fa4
 * Entry: 006d0fa4
 * Naming: address-based
 */


void FUN_006d0fa4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_006d0f2b(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


