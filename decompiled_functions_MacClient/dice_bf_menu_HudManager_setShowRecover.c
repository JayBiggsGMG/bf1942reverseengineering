/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::setShowRecover
 * Entry: 004495e4
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::setShowRecover(int) */

void __thiscall dice::bf::menu::HudManager::setShowRecover(HudManager *this,int param_1)

{
  *(int *)(*(int *)(*(int *)(this + 8) + 0x10) + 0xc) = param_1;
  *(int *)(*(int *)(*(int *)(this + 0xc) + 0x10) + 0xc) = param_1;
  return;
}


