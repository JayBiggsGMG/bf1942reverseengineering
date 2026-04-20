/*
 * Program: BF1942_r.exe
 * Function: FUN_008228e7
 * Entry: 008228e7
 * Naming: address-based
 */


void FUN_008228e7(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_007f0035(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


