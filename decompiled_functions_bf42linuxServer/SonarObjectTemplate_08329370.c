// Original: SonarObjectTemplate
// Cleaned: SonarObjectTemplate
// Address: 0x08329370


/* dice::ref2::world::SonarObjectTemplate::SonarObjectTemplate() */

void __thiscall
dice::ref2::world::SonarObjectTemplate::SonarObjectTemplate(SonarObjectTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086ed1e8;
  *(undefined ***)(this + 4) = &PTR_addRef_086ed28c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ed2a4;
  *(undefined4 *)(this + 0x150) = 0x42480000;
  this[0x154] = (SonarObjectTemplate)0x0;
  this[0x155] = (SonarObjectTemplate)0x0;
  return;
}

