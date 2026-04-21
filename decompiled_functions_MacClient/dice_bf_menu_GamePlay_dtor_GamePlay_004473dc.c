/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GamePlay::~GamePlay
 * Entry: 004473dc
 * Naming: semantic
 */


/* dice::bf::menu::GamePlay::~GamePlay() */

void __thiscall dice::bf::menu::GamePlay::~GamePlay(GamePlay *this)

{
  *(undefined ***)this = &PTR__GamePlay_0092ae7c;
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


