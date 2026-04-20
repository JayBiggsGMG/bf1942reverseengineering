/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LandSeaControls::~LandSeaControls
 * Entry: 004993d0
 * Naming: semantic
 */


/* dice::bf::menu::LandSeaControls::~LandSeaControls() */

void __thiscall dice::bf::menu::LandSeaControls::~LandSeaControls(LandSeaControls *this)

{
  *(undefined ***)this = &PTR__LandSeaControls_0092b208;
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


