/*
 * Program: BF1942_r.exe
 * Function: FUN_0093c40c
 * Entry: 0093c40c
 * Naming: address-based
 */


void FUN_0093c40c(int param_1)

{
  if (*(char *)(param_1 + 0x117) == '\x10') {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x10;
  }
  return;
}


