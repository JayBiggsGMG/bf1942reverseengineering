/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BriefingMenu::isInfoMenuActive
 * Entry: 004420d4
 * Naming: semantic
 */


/* dice::bf::menu::BriefingMenu::isInfoMenuActive() */

ulonglong dice::bf::menu::BriefingMenu::isInfoMenuActive(void)

{
  return (ulonglong)(LZCOUNT(4 - *(int *)(*(int *)(menuManager + 0x38) + 0x3c)) << 0x20) >> 0x25;
}


