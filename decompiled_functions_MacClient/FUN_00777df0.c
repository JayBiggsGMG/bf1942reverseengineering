/*
 * Program: Battlefield 1942
 * Function: FUN_00777df0
 * Entry: 00777df0
 * Naming: address-based
 */


ulonglong FUN_00777df0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::SmartFunctionContainer::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


