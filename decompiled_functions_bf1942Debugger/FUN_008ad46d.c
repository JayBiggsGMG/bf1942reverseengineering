/*
 * Program: BF1942_r.exe
 * Function: FUN_008ad46d
 * Entry: 008ad46d
 * Naming: address-based
 */


void FUN_008ad46d(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_008ad422(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


