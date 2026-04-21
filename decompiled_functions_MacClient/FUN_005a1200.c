/*
 * Program: Battlefield 1942
 * Function: FUN_005a1200
 * Entry: 005a1200
 * Naming: address-based
 */


ulonglong FUN_005a1200(void)

{
  return ((-(ulonglong)dice::bf::setup | (ulonglong)dice::bf::setup) << 0x20) >> 0x3f;
}


