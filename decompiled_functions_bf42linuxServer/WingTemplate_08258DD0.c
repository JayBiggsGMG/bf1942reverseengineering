// Original: ~WingTemplate
// Cleaned: WingTemplate
// Address: 0x08258DD0


/* dice::ref2::world::WingTemplate::~WingTemplate() */

void __thiscall dice::ref2::world::WingTemplate::~WingTemplate(WingTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086d2a28;
  *(undefined ***)(this + 4) = &PTR_addRef_086d2acc;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086d2ae4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

