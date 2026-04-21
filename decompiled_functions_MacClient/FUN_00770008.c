/*
 * Program: Battlefield 1942
 * Function: FUN_00770008
 * Entry: 00770008
 * Naming: address-based
 */


ulonglong FUN_00770008(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


