/*
 * Program: Battlefield 1942
 * Function: FUN_007774f8
 * Entry: 007774f8
 * Naming: address-based
 */


ulonglong FUN_007774f8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::SmartFunctionContainer::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


