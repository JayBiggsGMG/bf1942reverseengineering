/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Ammo::~Ammo
 * Entry: 004306dc
 * Naming: semantic
 */


/* dice::bf::menu::Ammo::~Ammo() */

void __thiscall dice::bf::menu::Ammo::~Ammo(Ammo *this)

{
  *(undefined ***)this = &PTR__Ammo_0092acd8;
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


