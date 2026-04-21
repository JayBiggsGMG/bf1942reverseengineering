/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::cancelPassword
 * Entry: 004c5834
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::cancelPassword() */

undefined8 __thiscall dice::bf::menu::BfLoadMenu::cancelPassword(BfLoadMenu *this)

{
  BfLoadMenu *pBStack00000018;
  
  pBStack00000018 = this;
  cancelLoading(this);
  return 1;
}


