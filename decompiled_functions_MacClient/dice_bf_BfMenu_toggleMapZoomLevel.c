/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::toggleMapZoomLevel
 * Entry: 0053e2f0
 * Naming: semantic
 */


/* dice::bf::BfMenu::toggleMapZoomLevel() */

void __thiscall dice::bf::BfMenu::toggleMapZoomLevel(BfMenu *this)

{
  *(int *)(this + 0xe4) = (*(int *)(this + 0xe4) + 1) % 3;
  return;
}


