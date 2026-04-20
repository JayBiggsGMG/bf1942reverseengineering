// Original: ~RotationalBundleTemplate
// Cleaned: RotationalBundleTemplate
// Address: 0x081E1100


/* dice::ref2::world::RotationalBundleTemplate::~RotationalBundleTemplate() */

void __thiscall
dice::ref2::world::RotationalBundleTemplate::~RotationalBundleTemplate
          (RotationalBundleTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086d2a28;
  *(undefined ***)(this + 4) = &PTR_addRef_086d2acc;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086d2ae4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

