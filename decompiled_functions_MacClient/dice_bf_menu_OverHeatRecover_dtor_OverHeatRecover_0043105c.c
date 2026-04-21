/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::OverHeatRecover::~OverHeatRecover
 * Entry: 0043105c
 * Naming: semantic
 */


/* dice::bf::menu::OverHeatRecover::~OverHeatRecover() */

void __thiscall dice::bf::menu::OverHeatRecover::~OverHeatRecover(OverHeatRecover *this)

{
  *(undefined ***)this = &PTR__OverHeatRecover_0092ad00;
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


