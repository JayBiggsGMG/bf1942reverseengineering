/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VideoOptions::~VideoOptions
 * Entry: 004a0410
 * Naming: semantic
 */


/* dice::bf::menu::VideoOptions::~VideoOptions() */

void __thiscall dice::bf::menu::VideoOptions::~VideoOptions(VideoOptions *this)

{
  *(undefined ***)this = &PTR__VideoOptions_0092b2a8;
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


