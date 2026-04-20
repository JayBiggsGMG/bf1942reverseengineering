/*
 * Program: Battlefield 1942
 * Function: FUN_0077bb20
 * Entry: 0077bb20
 * Naming: address-based
 */


ulonglong FUN_0077bb20(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


