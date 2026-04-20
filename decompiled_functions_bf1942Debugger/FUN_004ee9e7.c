/*
 * Program: BF1942_r.exe
 * Function: FUN_004ee9e7
 * Entry: 004ee9e7
 * Naming: address-based
 */


bool FUN_004ee9e7(int param_1,int param_2)

{
  return *(float *)(param_1 + 0x1c) < *(float *)(param_2 + 0x1c);
}


