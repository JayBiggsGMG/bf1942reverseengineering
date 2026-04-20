/*
 * Program: BF1942_r.exe
 * Function: FUN_004dd355
 * Entry: 004dd355
 * Naming: address-based
 */


void FUN_004dd355(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  thunk_FUN_004274dd();
  puVar1 = (undefined4 *)FUN_004dd0d2();
  *in_ECX = *puVar1;
  in_ECX[1] = puVar1[1];
  in_ECX[2] = puVar1[2];
  return;
}


