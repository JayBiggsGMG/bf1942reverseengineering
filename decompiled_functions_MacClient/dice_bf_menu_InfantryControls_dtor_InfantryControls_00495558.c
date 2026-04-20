/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InfantryControls::~InfantryControls
 * Entry: 00495558
 * Naming: semantic
 */


/* dice::bf::menu::InfantryControls::~InfantryControls() */

void __thiscall dice::bf::menu::InfantryControls::~InfantryControls(InfantryControls *this)

{
  *(undefined ***)this = &PTR__InfantryControls_0092b1c8;
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


