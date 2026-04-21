/*
 * Program: Battlefield 1942
 * Function: FUN_00778080
 * Entry: 00778080
 * Naming: address-based
 */


ulonglong FUN_00778080(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::SmartFunctionContainer::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


