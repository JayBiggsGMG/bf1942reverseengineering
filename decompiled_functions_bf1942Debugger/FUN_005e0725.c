/*
 * Program: BF1942_r.exe
 * Function: FUN_005e0725
 * Entry: 005e0725
 * Naming: address-based
 */


void FUN_005e0725(uint param_1)

{
  uint uVar1;
  
  if (-1 < (int)param_1) {
    uVar1 = FUN_005de171();
    if (param_1 < uVar1) {
      DAT_00c4cb70 = param_1;
    }
  }
  return;
}


