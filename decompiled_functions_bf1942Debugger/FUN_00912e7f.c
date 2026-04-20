/*
 * Program: BF1942_r.exe
 * Function: FUN_00912e7f
 * Entry: 00912e7f
 * Naming: address-based
 */


void FUN_00912e7f(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00912ddb(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


