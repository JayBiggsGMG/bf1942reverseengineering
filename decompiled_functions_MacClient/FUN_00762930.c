/*
 * Program: Battlefield 1942
 * Function: FUN_00762930
 * Entry: 00762930
 * Naming: address-based
 */


ulonglong FUN_00762930(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AILODManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


