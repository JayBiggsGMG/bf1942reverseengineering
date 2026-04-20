/*
 * Program: BF1942_r.exe
 * Function: FUN_0093c41e
 * Entry: 0093c41e
 * Naming: address-based
 */


void FUN_0093c41e(int param_1)

{
  if (*(byte *)(param_1 + 0x117) < 8) {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 4;
    *(undefined1 *)(param_1 + 0x118) = 8;
  }
  return;
}


