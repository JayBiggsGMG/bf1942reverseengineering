/*
 * Program: BF1942_r.exe
 * Function: FUN_004c163e
 * Entry: 004c163e
 * Naming: address-based
 */


void FUN_004c163e(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_004c1606(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


