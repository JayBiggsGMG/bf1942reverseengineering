/*
 * Program: BF1942_r.exe
 * Function: FUN_00903dae
 * Entry: 00903dae
 * Naming: address-based
 */


void FUN_00903dae(void)

{
  undefined4 *in_ECX;
  
  FUN_008fff50();
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *in_ECX = &PTR_FUN_00bbe488;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  return;
}


