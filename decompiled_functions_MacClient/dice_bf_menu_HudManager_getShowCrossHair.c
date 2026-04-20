/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::getShowCrossHair
 * Entry: 0044963c
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::getShowCrossHair(__bool8) */

undefined1 __thiscall dice::bf::menu::HudManager::getShowCrossHair(HudManager *this,char param_2)

{
  undefined1 uVar1;
  
  if (param_2 == '\0') {
    uVar1 = *(undefined1 *)(*(int *)(*(int *)(this + 0xc) + 0xc) + 8);
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(*(int *)(this + 8) + 0xc) + 8);
  }
  return uVar1;
}


