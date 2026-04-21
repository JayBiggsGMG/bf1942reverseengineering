/*
 * Program: Battlefield 1942
 * Function: FUN_002e9884
 * Entry: 002e9884
 * Naming: address-based
 */


ulonglong FUN_002e9884(uint param_1)

{
  return (ulonglong)(LZCOUNT(param_1 & param_1 - 1) << 0x20) >> 0x25;
}


