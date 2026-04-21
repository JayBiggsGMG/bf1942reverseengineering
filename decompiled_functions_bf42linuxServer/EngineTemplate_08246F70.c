// Original: ~EngineTemplate
// Cleaned: EngineTemplate
// Address: 0x08246F70


/* dice::ref2::world::EngineTemplate::~EngineTemplate() */

void __thiscall dice::ref2::world::EngineTemplate::~EngineTemplate(EngineTemplate *this)

{
  *(undefined ***)(this + 0x1b0) = &PTR_addRef_086d997c;
  *(undefined ***)this = &PTR_addRef_086d2a28;
  *(undefined ***)(this + 4) = &PTR_addRef_086d2acc;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086d2ae4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

