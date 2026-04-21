/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::DirectionBar::~DirectionBar
 * Entry: 004376cc
 * Naming: semantic
 */


/* dice::bf::menu::DirectionBar::~DirectionBar() */

void __thiscall dice::bf::menu::DirectionBar::~DirectionBar(DirectionBar *this)

{
  *(undefined ***)this = &PTR__DirectionBar_0092adc8;
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


