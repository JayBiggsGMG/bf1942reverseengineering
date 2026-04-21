// Original: ~SonarObjectTemplate
// Cleaned: SonarObjectTemplate
// Address: 0x08329BD0


/* dice::ref2::world::SonarObjectTemplate::~SonarObjectTemplate() */

void __thiscall
dice::ref2::world::SonarObjectTemplate::~SonarObjectTemplate(SonarObjectTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086ed1e8;
  *(undefined ***)(this + 4) = &PTR_addRef_086ed28c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ed2a4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}

