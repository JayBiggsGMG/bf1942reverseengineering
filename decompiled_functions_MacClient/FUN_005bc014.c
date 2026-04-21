/*
 * Program: Battlefield 1942
 * Function: FUN_005bc014
 * Entry: 005bc014
 * Naming: address-based
 */


ulonglong FUN_005bc014(void)

{
  return ((-(ulonglong)dice::bf::setup | (ulonglong)dice::bf::setup) << 0x20) >> 0x3f;
}


