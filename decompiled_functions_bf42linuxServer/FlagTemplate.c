// Original: FlagTemplate
// Cleaned: FlagTemplate
// Address: 0x08299010


/* dice::ref2::world::FlagTemplate::FlagTemplate() */

void __thiscall dice::ref2::world::FlagTemplate::FlagTemplate(FlagTemplate *this)

{
  ItemTemplate::ItemTemplate((ItemTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086dec88;
  *(undefined ***)(this + 4) = &PTR_addRef_086ded4c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ded64;
  *(undefined ***)(this + 0x150) = &PTR_addRef_086ded90;
  *(undefined4 *)(this + 0x170) = 0xbf800000;
  *(undefined4 *)(this + 0x15c) = 7;
  return;
}

