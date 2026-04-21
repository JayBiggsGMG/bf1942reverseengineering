/*
 * Program: Battlefield 1942
 * Function: FUN_007a3388
 * Entry: 007a3388
 * Naming: address-based
 */


byte FUN_007a3388(int param_1)

{
  if (*(byte **)(param_1 + 8) == (byte *)0x0) {
    return 0;
  }
  return **(byte **)(param_1 + 8) & 0x7f;
}


