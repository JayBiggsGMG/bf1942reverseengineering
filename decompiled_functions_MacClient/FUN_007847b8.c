/*
 * Program: Battlefield 1942
 * Function: FUN_007847b8
 * Entry: 007847b8
 * Naming: address-based
 */


ulonglong FUN_007847b8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::AITemplatePlugInManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


