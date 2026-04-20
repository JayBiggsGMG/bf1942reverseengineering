/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::getScopeIndex
 * Entry: 004495b4
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::getScopeIndex(__bool8) */

undefined4 __thiscall dice::bf::menu::HudManager::getScopeIndex(HudManager *this,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 == '\0') {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 0xc) + 0xc) + 0x20);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 8) + 0xc) + 0x20);
  }
  return uVar1;
}


