/*
 * Program: BF1942_r.exe
 * Function: FUN_008c1344
 * Entry: 008c1344
 * Naming: address-based
 */


bool FUN_008c1344(int param_1)

{
  int in_ECX;
  
  return *(float *)(param_1 + 4) < *(float *)(in_ECX + 4);
}


