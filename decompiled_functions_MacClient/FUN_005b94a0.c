/*
 * Program: Battlefield 1942
 * Function: FUN_005b94a0
 * Entry: 005b94a0
 * Naming: address-based
 */


ulonglong FUN_005b94a0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::menu::MenuManager::getVideoOptions(dice::bf::menu::menuManager);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


