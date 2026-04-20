/*
 * Program: Battlefield 1942
 * Function: FUN_0077999c
 * Entry: 0077999c
 * Naming: address-based
 */


ulonglong FUN_0077999c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


