/*
 * Program: Battlefield 1942
 * Function: FUN_00783308
 * Entry: 00783308
 * Naming: address-based
 */


ulonglong FUN_00783308(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AITemplateManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


