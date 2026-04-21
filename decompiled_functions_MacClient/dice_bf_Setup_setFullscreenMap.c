/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setFullscreenMap
 * Entry: 005dde04
 * Naming: semantic
 */


/* dice::bf::Setup::setFullscreenMap(__bool8) */

void __thiscall dice::bf::Setup::setFullscreenMap(Setup *this,char param_2)

{
  char cVar1;
  
  cVar1 = getFullscreenMap(this);
  if (param_2 != cVar1) {
    BfMenu::toggleFullscreenMap(*(BfMenu **)(this + 0xc4));
  }
  return;
}


