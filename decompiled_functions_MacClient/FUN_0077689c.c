/*
 * Program: Battlefield 1942
 * Function: FUN_0077689c
 * Entry: 0077689c
 * Naming: address-based
 */


ulonglong FUN_0077689c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::SmartFunctionContainer::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


