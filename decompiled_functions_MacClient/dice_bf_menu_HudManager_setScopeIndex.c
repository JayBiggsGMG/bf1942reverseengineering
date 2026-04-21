/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::setScopeIndex
 * Entry: 00449588
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::setScopeIndex(int) */

void __thiscall dice::bf::menu::HudManager::setScopeIndex(HudManager *this,int param_1)

{
  *(int *)(*(int *)(*(int *)(this + 0xc) + 0xc) + 0x20) = param_1;
  *(int *)(*(int *)(*(int *)(this + 8) + 0xc) + 0x20) = param_1;
  return;
}


