/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::setMenuMouse
 * Entry: 0048b850
 * Naming: semantic
 */


/* dice::bf::menu::Controls::setMenuMouse() */

void __thiscall dice::bf::menu::Controls::setMenuMouse(Controls *this)

{
  getCommonMouseSensitivity(this);
  setMouse(this,0);
  return;
}


