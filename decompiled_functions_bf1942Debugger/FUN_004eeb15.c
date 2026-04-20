/*
 * Program: BF1942_r.exe
 * Function: FUN_004eeb15
 * Entry: 004eeb15
 * Naming: address-based
 */


bool FUN_004eeb15(int param_1,int param_2)

{
  return *(float *)(param_1 + 0x4c) < *(float *)(param_2 + 0x4c);
}


