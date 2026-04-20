// Original: BundleTemplate
// Cleaned: BundleTemplate
// Address: 0x081AED80


/* dice::ref2::world::BundleTemplate::BundleTemplate() */

void __thiscall dice::ref2::world::BundleTemplate::BundleTemplate(BundleTemplate *this)

{
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086ce268;
  *(undefined ***)(this + 4) = &PTR_addRef_086ce30c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ce324;
  *(undefined4 *)(this + 0x13c) = 1;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  this[0x14c] = (BundleTemplate)0x0;
  return;
}

