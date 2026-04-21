/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCameraTemplate::~FreeCameraTemplate
 * Entry: 0082ad54
 * Naming: semantic
 */


/* dice::ref2::world::FreeCameraTemplate::~FreeCameraTemplate() */

void __thiscall dice::ref2::world::FreeCameraTemplate::~FreeCameraTemplate(FreeCameraTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_00968608;
  *(undefined ***)(this + 4) = &PTR_addRef_00968668;
  *(undefined ***)(this + 0x178) = &PTR_addRef_009686c4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


