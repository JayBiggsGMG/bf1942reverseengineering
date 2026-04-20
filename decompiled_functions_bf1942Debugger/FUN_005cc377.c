/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc377
 * Entry: 005cc377
 * Naming: address-based
 */


undefined4 FUN_005cc377(void)

{
  int in_ECX;
  
  if (0.0 < *(float *)(in_ECX + 0x24c) + *(float *)(in_ECX + 0x248)) {
    return 1;
  }
  return 0;
}


