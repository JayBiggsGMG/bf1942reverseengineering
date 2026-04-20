/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae491
 * Entry: 006ae491
 * Naming: address-based
 */


void FUN_006ae491(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  if ((-1 < param_1) && (param_1 < 3)) {
    *(undefined4 *)(param_1 * 0x44 + 0x5c + in_ECX) = param_2;
  }
  return;
}


