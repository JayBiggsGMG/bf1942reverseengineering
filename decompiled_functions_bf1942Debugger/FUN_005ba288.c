/*
 * Program: BF1942_r.exe
 * Function: FUN_005ba288
 * Entry: 005ba288
 * Naming: address-based
 */


undefined4 FUN_005ba288(void)

{
  int in_ECX;
  
  if (0.0 < *(float *)(*(int *)(in_ECX + 0x11c) + 0x250)) {
    return 1;
  }
  return 0;
}


