/*
 * Program: Battlefield 1942
 * Function: FUN_0077b830
 * Entry: 0077b830
 * Naming: address-based
 */


ulonglong FUN_0077b830(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


