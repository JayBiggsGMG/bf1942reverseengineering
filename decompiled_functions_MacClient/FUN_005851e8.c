/*
 * Program: Battlefield 1942
 * Function: FUN_005851e8
 * Entry: 005851e8
 * Naming: address-based
 */


ulonglong FUN_005851e8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::menu::HudManager::getDebriefingMenu(dice::bf::menu::hudManager);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


