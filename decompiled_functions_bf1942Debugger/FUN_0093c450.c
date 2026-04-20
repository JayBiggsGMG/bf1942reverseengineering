/*
 * Program: BF1942_r.exe
 * Function: FUN_0093c450
 * Entry: 0093c450
 * Naming: address-based
 */


undefined4 FUN_0093c450(int param_1)

{
  if (*(char *)(param_1 + 0x113) != '\0') {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 2;
    return 7;
  }
  return 1;
}


