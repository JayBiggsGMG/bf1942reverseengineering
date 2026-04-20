/*
 * Program: Battlefield 1942
 * Function: FUN_001d6c78
 * Entry: 001d6c78
 * Naming: address-based
 */


undefined8 FUN_001d6c78(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    *(char *)(dice::ref2::tool::objectEditor + 0x5f) =
         (char)((ulonglong)(LZCOUNT((uint)*(byte *)(dice::ref2::tool::objectEditor + 0x5f)) << 0x20)
               >> 0x25);
  }
  return 0;
}


