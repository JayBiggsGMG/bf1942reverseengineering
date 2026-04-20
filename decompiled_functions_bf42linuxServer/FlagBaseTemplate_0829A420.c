// Original: FlagBaseTemplate
// Cleaned: FlagBaseTemplate
// Address: 0x0829A420


/* dice::ref2::world::FlagBaseTemplate::FlagBaseTemplate() */

void __thiscall dice::ref2::world::FlagBaseTemplate::FlagBaseTemplate(FlagBaseTemplate *this)

{
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined ***)this = &PTR_addRef_086df0e8;
  *(undefined ***)(this + 4) = &PTR_addRef_086df16c;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x158) = &DAT_0871273c;
  return;
}

