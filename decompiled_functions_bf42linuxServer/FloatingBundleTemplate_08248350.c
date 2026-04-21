// Original: ~FloatingBundleTemplate
// Cleaned: FloatingBundleTemplate
// Address: 0x08248350


/* dice::ref2::world::FloatingBundleTemplate::~FloatingBundleTemplate() */

void __thiscall
dice::ref2::world::FloatingBundleTemplate::~FloatingBundleTemplate(FloatingBundleTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086d2a28;
  *(undefined ***)(this + 4) = &PTR_addRef_086d2acc;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086d2ae4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

