/*
 * Program: BF1942_r.exe
 * Function: FUN_005ce071
 * Entry: 005ce071
 * Naming: address-based
 */


void FUN_005ce071(float param_1)

{
  int in_ECX;
  
  if (0.0 < param_1) {
    *(float *)(in_ECX + 0x25c) = param_1;
    *(undefined1 *)(in_ECX + 600) = 1;
  }
  return;
}


