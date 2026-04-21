// Original: ~CameraTemplate
// Cleaned: CameraTemplate
// Address: 0x081B46A0


/* dice::ref2::world::CameraTemplate::~CameraTemplate() */

void __thiscall dice::ref2::world::CameraTemplate::~CameraTemplate(CameraTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086d2a28;
  *(undefined ***)(this + 4) = &PTR_addRef_086d2acc;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086d2ae4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

