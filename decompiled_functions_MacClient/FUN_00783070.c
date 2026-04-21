/*
 * Program: Battlefield 1942
 * Function: FUN_00783070
 * Entry: 00783070
 * Naming: address-based
 */


ulonglong FUN_00783070(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AITemplateManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


