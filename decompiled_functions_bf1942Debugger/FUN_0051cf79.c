/*
 * Program: BF1942_r.exe
 * Function: FUN_0051cf79
 * Entry: 0051cf79
 * Naming: address-based
 */


void FUN_0051cf79(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_0051cf2e(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


