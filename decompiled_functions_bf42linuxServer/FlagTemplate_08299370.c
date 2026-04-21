// Original: ~FlagTemplate
// Cleaned: FlagTemplate
// Address: 0x08299370


/* dice::ref2::world::FlagTemplate::~FlagTemplate() */

void __thiscall dice::ref2::world::FlagTemplate::~FlagTemplate(FlagTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086def68;
  *(undefined ***)(this + 4) = &PTR_addRef_086df02c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086df044;
  *(undefined ***)(this + 0x150) = &PTR_addRef_086df070;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

