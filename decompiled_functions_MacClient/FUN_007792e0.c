/*
 * Program: Battlefield 1942
 * Function: FUN_007792e0
 * Entry: 007792e0
 * Naming: address-based
 */


ulonglong FUN_007792e0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


