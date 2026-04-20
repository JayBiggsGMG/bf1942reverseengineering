/*
 * Program: Battlefield 1942
 * Function: FUN_005b9010
 * Entry: 005b9010
 * Naming: address-based
 */


ulonglong FUN_005b9010(void)

{
  return ((-(ulonglong)dice::bf::setup | (ulonglong)dice::bf::setup) << 0x20) >> 0x3f;
}


