/*
 * Program: Battlefield 1942
 * Function: FUN_002b456c
 * Entry: 002b456c
 * Naming: address-based
 */


ulonglong FUN_002b456c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002a455c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


