/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::~LanMenu
 * Entry: 004bea64
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::~LanMenu() */

void __thiscall dice::bf::menu::LanMenu::~LanMenu(LanMenu *this)

{
  *(undefined ***)this = &PTR__LanMenu_0092b560;
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


