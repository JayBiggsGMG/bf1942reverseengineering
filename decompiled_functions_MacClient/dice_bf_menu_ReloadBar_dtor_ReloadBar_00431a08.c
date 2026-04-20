/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ReloadBar::~ReloadBar
 * Entry: 00431a08
 * Naming: semantic
 */


/* dice::bf::menu::ReloadBar::~ReloadBar() */

void __thiscall dice::bf::menu::ReloadBar::~ReloadBar(ReloadBar *this)

{
  *(undefined ***)this = &PTR__ReloadBar_0092ad28;
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


