/*
 * Program: BF1942_r.exe
 * Function: FUN_005bde2c
 * Entry: 005bde2c
 * Naming: address-based
 */


undefined4 FUN_005bde2c(void)

{
  int in_ECX;
  
  if (0.0 < *(float *)(*(int *)(in_ECX + 0x4c) + 0x234)) {
    return 1;
  }
  return 0;
}


