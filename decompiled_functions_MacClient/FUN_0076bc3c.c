/*
 * Program: Battlefield 1942
 * Function: FUN_0076bc3c
 * Entry: 0076bc3c
 * Naming: address-based
 */


ulonglong FUN_0076bc3c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


