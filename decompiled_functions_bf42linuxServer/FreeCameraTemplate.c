// Original: ~FreeCameraTemplate
// Cleaned: FreeCameraTemplate
// Address: 0x081C09A0


/* dice::ref2::world::FreeCameraTemplate::~FreeCameraTemplate() */

void __thiscall dice::ref2::world::FreeCameraTemplate::~FreeCameraTemplate(FreeCameraTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086cec68;
  *(undefined ***)(this + 4) = &PTR_addRef_086ced0c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ced24;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

