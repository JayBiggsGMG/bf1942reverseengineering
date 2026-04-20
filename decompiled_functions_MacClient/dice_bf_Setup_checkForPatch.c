/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::checkForPatch
 * Entry: 005df99c
 * Naming: semantic
 */


/* dice::bf::Setup::checkForPatch() */

void __thiscall dice::bf::Setup::checkForPatch(Setup *this)

{
  if (*(int *)(this + 0xc4) != 0) {
    menu::BfLoadMenu::failedToJoin(*(BfLoadMenu **)(menu::menuManager + 0x38));
  }
  return;
}


