/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::continueLoading
 * Entry: 004c6084
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::continueLoading() */

undefined8 dice::bf::menu::BfLoadMenu::continueLoading(void)

{
  if ((*(char *)(bfMenu + 0x1f0) != '\0') && (*(int *)(bfMenu + 0x4c8) == 2)) {
    InternetMenu::continueInternetJoin();
  }
  return 1;
}


