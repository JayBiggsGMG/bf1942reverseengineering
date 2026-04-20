/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Submarine::~Submarine
 * Entry: 0046076c
 * Naming: semantic
 */


/* dice::bf::menu::Submarine::~Submarine() */

void __thiscall dice::bf::menu::Submarine::~Submarine(Submarine *this)

{
  *(undefined ***)this = &PTR__Submarine_0092b010;
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


