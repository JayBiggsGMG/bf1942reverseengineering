/*
 * Program: Battlefield 1942
 * Function: FUN_007782b0
 * Entry: 007782b0
 * Naming: address-based
 */


ulonglong FUN_007782b0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::SmartFunctionContainer::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


