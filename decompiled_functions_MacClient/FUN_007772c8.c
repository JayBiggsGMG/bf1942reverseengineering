/*
 * Program: Battlefield 1942
 * Function: FUN_007772c8
 * Entry: 007772c8
 * Naming: address-based
 */


ulonglong FUN_007772c8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::SmartFunctionContainer::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


