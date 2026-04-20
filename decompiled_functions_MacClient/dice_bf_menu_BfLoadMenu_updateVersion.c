/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::updateVersion
 * Entry: 004c5f34
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::updateVersion() */

undefined8 dice::bf::menu::BfLoadMenu::updateVersion(void)

{
  Setup::checkForPatch(setup);
  return 1;
}


