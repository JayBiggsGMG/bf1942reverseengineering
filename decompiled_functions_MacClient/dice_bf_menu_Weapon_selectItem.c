/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Weapon::selectItem
 * Entry: 0047025c
 * Naming: semantic
 */


/* dice::bf::menu::Weapon::selectItem(int) */

void __thiscall dice::bf::menu::Weapon::selectItem(Weapon *this,int param_1)

{
  HudManager::redrawAmmo(hudManager);
  *(int *)(this + 0xc) = param_1;
  if (this[0x10] == (Weapon)0x0) {
    *(int *)(this + 8) = param_1;
    this[0x10] = (Weapon)0x1;
    this[0x11] = (Weapon)0x1;
    *(float *)(this + 0x18) = 0.0;
    *(float *)(this + 0x1c) = 1.5;
    HudManager::setScopeIndex(hudManager,0);
    *(int *)(setup + 0xfc) = param_1;
  }
  else {
    this[0x10] = (Weapon)0x0;
    this[0x11] = (Weapon)0x0;
    HudManager::setScopeIndex(hudManager,0);
    *(int *)(setup + 0xfc) = param_1;
  }
  BfMenu::playHudSelectItem(bfMenu);
  return;
}


