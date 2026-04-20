/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::setShowLoadingText
 * Entry: 004c6110
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::setShowLoadingText(__bool8) */

void __thiscall dice::bf::menu::BfLoadMenu::setShowLoadingText(BfLoadMenu *this,BfLoadMenu param_2)

{
  this[0x75] = param_2;
  if (param_2 != (BfLoadMenu)0x0) {
    *(undefined1 *)(*(int *)(hudManager + 0x38) + 0x34) = 1;
  }
  return;
}


