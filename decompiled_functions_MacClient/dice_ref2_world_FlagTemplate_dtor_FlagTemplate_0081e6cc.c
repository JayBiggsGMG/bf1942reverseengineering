/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FlagTemplate::~FlagTemplate
 * Entry: 0081e6cc
 * Naming: semantic
 */


/* dice::ref2::world::FlagTemplate::~FlagTemplate() */

void __thiscall dice::ref2::world::FlagTemplate::~FlagTemplate(FlagTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_00967f98;
  *(undefined ***)(this + 4) = &PTR_addRef_00967ff8;
  *(undefined ***)(this + 0x178) = &PTR_addRef_00968054;
  *(undefined ***)(this + 400) = &PTR_addRef_009680a0;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


