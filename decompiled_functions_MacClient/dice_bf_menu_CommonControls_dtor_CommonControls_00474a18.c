/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CommonControls::~CommonControls
 * Entry: 00474a18
 * Naming: semantic
 */


/* dice::bf::menu::CommonControls::~CommonControls() */

void __thiscall dice::bf::menu::CommonControls::~CommonControls(CommonControls *this)

{
  *(undefined ***)this = &PTR__CommonControls_0092b108;
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


