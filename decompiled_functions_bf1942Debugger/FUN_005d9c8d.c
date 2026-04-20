/*
 * Program: BF1942_r.exe
 * Function: FUN_005d9c8d
 * Entry: 005d9c8d
 * Naming: address-based
 */


bool FUN_005d9c8d(int param_1,int param_2)

{
  return *(float *)(param_2 + 0x24) < *(float *)(param_1 + 0x24);
}


