// Original: FireArmsBundleTemplate
// Cleaned: FireArmsBundleTemplate
// Address: 0x08298090


/* dice::ref2::world::FireArmsBundleTemplate::FireArmsBundleTemplate() */

void __thiscall
dice::ref2::world::FireArmsBundleTemplate::FireArmsBundleTemplate(FireArmsBundleTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086dea48;
  *(undefined ***)(this + 4) = &PTR_addRef_086deaec;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086deb04;
  *(undefined4 *)(this + 0x150) = 8;
  *(undefined4 *)(this + 0x154) = 9;
  *(undefined4 *)(this + 0x158) = 0x41200000;
  *(undefined4 *)(this + 0x15c) = 0x3f800000;
  *(undefined4 *)(this + 0x160) = 3;
  this[0x164] = (FireArmsBundleTemplate)0x0;
  return;
}

