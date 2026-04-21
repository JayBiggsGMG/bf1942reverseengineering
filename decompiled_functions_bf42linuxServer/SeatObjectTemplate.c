// Original: SeatObjectTemplate
// Cleaned: SeatObjectTemplate
// Address: 0x08327B80


/* dice::ref2::world::SeatObjectTemplate::SeatObjectTemplate() */

void __thiscall dice::ref2::world::SeatObjectTemplate::SeatObjectTemplate(SeatObjectTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086ecee8;
  *(undefined ***)(this + 4) = &PTR_addRef_086ecfa0;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ecfb8;
  *(undefined ***)(this + 0x150) = &PTR_addRef_086ecfe4;
  *(undefined4 *)(this + 0x154) = 1;
  *(undefined4 *)(this + 0x158) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x15c) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x160) = &DAT_0871273c;
  *(undefined4 *)(this + 0x164) = 0x3f19999a;
  *(undefined4 *)(this + 0x168) = 0x3f19999a;
  *(undefined4 *)(this + 0x16c) = 0x3f19999a;
  *(undefined4 *)(this + 0x170) = 0x3ecccccd;
  *(undefined4 *)(this + 0x174) = 0x3ecccccd;
  return;
}

