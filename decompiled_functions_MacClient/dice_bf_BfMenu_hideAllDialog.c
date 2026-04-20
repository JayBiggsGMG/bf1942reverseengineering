/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::hideAllDialog
 * Entry: 00427a38
 * Naming: semantic
 */


/* dice::bf::BfMenu::hideAllDialog() */

void __thiscall dice::bf::BfMenu::hideAllDialog(BfMenu *this)

{
  hideInfoDialogNoOk(this);
  hideErrorDialog(this);
  return;
}


