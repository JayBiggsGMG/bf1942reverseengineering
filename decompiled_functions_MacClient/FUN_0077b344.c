/*
 * Program: Battlefield 1942
 * Function: FUN_0077b344
 * Entry: 0077b344
 * Naming: address-based
 */


ulonglong FUN_0077b344(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


