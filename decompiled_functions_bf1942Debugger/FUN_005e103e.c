/*
 * Program: BF1942_r.exe
 * Function: FUN_005e103e
 * Entry: 005e103e
 * Naming: address-based
 */


void FUN_005e103e(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if ((-1 < (int)param_2) && (uVar1 = FUN_005de171(), param_2 < uVar1)) {
    puVar2 = (undefined4 *)FUN_004dd0d2();
    *param_1 = *puVar2;
    param_1[1] = puVar2[1];
    param_1[2] = puVar2[2];
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


