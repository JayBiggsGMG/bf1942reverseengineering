/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::setShowCrossHair
 * Entry: 00449610
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::setShowCrossHair(__bool8) */

void __thiscall dice::bf::menu::HudManager::setShowCrossHair(HudManager *this,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(*(int *)(this + 8) + 0xc) + 8) = param_2;
  *(undefined1 *)(*(int *)(*(int *)(this + 0xc) + 0xc) + 8) = param_2;
  return;
}


