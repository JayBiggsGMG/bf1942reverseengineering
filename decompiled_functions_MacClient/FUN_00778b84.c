/*
 * Program: Battlefield 1942
 * Function: FUN_00778b84
 * Entry: 00778b84
 * Naming: address-based
 */


ulonglong FUN_00778b84(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


