// Original: SpringTemplate
// Cleaned: SpringTemplate
// Address: 0x08256CB0


/* dice::ref2::world::SpringTemplate::SpringTemplate() */

void __thiscall dice::ref2::world::SpringTemplate::SpringTemplate(SpringTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined ***)this = &PTR_addRef_086db628;
  *(undefined ***)(this + 4) = &PTR_addRef_086db6cc;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086db6e4;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0x3f800000;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x16c) = 0x3f800000;
  *(undefined4 *)(this + 0x168) = 0x3f000000;
  *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 8;
  return;
}

