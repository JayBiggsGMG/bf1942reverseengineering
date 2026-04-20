/*
 * Program: Battlefield 1942
 * Function: FUN_005ad43c
 * Entry: 005ad43c
 * Naming: address-based
 */


ulonglong FUN_005ad43c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_005a6134();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


