/*
 * Program: Battlefield 1942
 * Function: FUN_00776e98
 * Entry: 00776e98
 * Naming: address-based
 */


ulonglong FUN_00776e98(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::SmartFunctionContainer::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


