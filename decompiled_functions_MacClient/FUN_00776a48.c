/*
 * Program: Battlefield 1942
 * Function: FUN_00776a48
 * Entry: 00776a48
 * Naming: address-based
 */


ulonglong FUN_00776a48(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::SmartFunctionContainer::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


