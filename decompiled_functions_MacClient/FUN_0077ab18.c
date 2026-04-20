/*
 * Program: Battlefield 1942
 * Function: FUN_0077ab18
 * Entry: 0077ab18
 * Naming: address-based
 */


ulonglong FUN_0077ab18(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


