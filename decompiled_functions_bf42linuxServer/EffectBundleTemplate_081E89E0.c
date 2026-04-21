// Original: EffectBundleTemplate
// Cleaned: EffectBundleTemplate
// Address: 0x081E89E0


/* dice::ref2::world::EffectBundleTemplate::EffectBundleTemplate() */

void __thiscall
dice::ref2::world::EffectBundleTemplate::EffectBundleTemplate(EffectBundleTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086d3068;
  *(undefined ***)(this + 4) = &PTR_addRef_086d310c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086d3124;
  *(undefined4 *)(this + 0x150) = 0xbf800000;
  *(undefined4 *)(this + 0x154) = 0xbf800000;
  *(undefined4 *)(this + 0x15c) = 0x3f800000;
  *(undefined4 *)(this + 0x160) = 0;
  this[0x164] = (EffectBundleTemplate)0x0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x168) = 0x759dc150;
  *(undefined4 *)(this + 0x16c) = 0x43fa8000;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  ObjectTemplate::updateFlags((ObjectTemplate *)this,0x40,0);
  return;
}

