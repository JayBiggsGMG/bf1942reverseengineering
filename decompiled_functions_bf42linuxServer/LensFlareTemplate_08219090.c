// Original: LensFlareTemplate
// Cleaned: LensFlareTemplate
// Address: 0x08219090


/* dice::ref2::world::LensFlareTemplate::LensFlareTemplate() */

void __thiscall dice::ref2::world::LensFlareTemplate::LensFlareTemplate(LensFlareTemplate *this)

{
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086d6fa8;
  *(undefined ***)(this + 4) = &PTR_addRef_086d702c;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x158) = 0x41700000;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x15c) = &DAT_0871273c;
  this[0x160] = (LensFlareTemplate)0x1;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  this[0x154] = (LensFlareTemplate)0x0;
  return;
}

