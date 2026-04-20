/*
 * Program: BF1942_r.exe
 * Function: FUN_004231bd
 * Entry: 004231bd
 * Naming: address-based
 */


void FUN_004231bd(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  while (puVar2 != param_3) {
    puVar1 = (undefined4 *)*puVar2;
    thunk_FUN_00422470(&param_2,puVar2);
    puVar2 = puVar1;
  }
  *param_1 = puVar2;
  return;
}


