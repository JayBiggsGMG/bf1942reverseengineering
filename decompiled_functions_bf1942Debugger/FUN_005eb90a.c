/*
 * Program: BF1942_r.exe
 * Function: FUN_005eb90a
 * Entry: 005eb90a
 * Naming: address-based
 */


void FUN_005eb90a(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_005eb881(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


