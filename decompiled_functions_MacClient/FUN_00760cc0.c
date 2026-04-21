/*
 * Program: Battlefield 1942
 * Function: FUN_00760cc0
 * Entry: 00760cc0
 * Naming: address-based
 */


ulonglong FUN_00760cc0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettings::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


