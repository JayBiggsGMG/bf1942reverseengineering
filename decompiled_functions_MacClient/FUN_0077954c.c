/*
 * Program: Battlefield 1942
 * Function: FUN_0077954c
 * Entry: 0077954c
 * Naming: address-based
 */


ulonglong FUN_0077954c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


