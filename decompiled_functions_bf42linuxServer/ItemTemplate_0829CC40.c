// Original: ItemTemplate
// Cleaned: ItemTemplate
// Address: 0x0829CC40


/* dice::ref2::world::ItemTemplate::ItemTemplate() */

void __thiscall dice::ref2::world::ItemTemplate::ItemTemplate(ItemTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086def68;
  *(undefined ***)(this + 4) = &PTR_addRef_086df02c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086df044;
  *(undefined ***)(this + 0x150) = &PTR_addRef_086df070;
  *(undefined4 *)(this + 0x154) = 1;
  *(undefined4 *)(this + 0x158) = 0x3f800000;
  *(undefined4 *)(this + 0x15c) = 0xffffffff;
  *(undefined4 *)(this + 0x160) = 0xffffffff;
  *(undefined4 *)(this + 0x164) = 0xffffffff;
  return;
}

