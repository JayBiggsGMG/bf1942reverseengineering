/*
 * Program: Battlefield 1942
 * Function: FUN_00784b08
 * Entry: 00784b08
 * Naming: address-based
 */


ulonglong FUN_00784b08(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AITemplatePlugInManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


