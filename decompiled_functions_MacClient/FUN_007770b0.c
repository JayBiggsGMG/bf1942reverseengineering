/*
 * Program: Battlefield 1942
 * Function: FUN_007770b0
 * Entry: 007770b0
 * Naming: address-based
 */


ulonglong FUN_007770b0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::SmartFunctionContainer::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


