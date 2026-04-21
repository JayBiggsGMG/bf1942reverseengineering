/*
 * Program: Battlefield 1942
 * Function: FUN_00595900
 * Entry: 00595900
 * Naming: address-based
 */


ulonglong FUN_00595900(void)

{
  return ((-(ulonglong)dice::bf::setup | (ulonglong)dice::bf::setup) << 0x20) >> 0x3f;
}


