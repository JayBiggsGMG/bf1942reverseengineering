/*
 * Program: Battlefield 1942
 * Function: FUN_00762ee0
 * Entry: 00762ee0
 * Naming: address-based
 */


ulonglong FUN_00762ee0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettings::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


