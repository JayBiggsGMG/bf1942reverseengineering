// Original: DistLodSelectorTemplate
// Cleaned: DistLodSelectorTemplate
// Address: 0x0821CFB0


/* dice::ref2::world::DistLodSelectorTemplate::DistLodSelectorTemplate() */

void __thiscall
dice::ref2::world::DistLodSelectorTemplate::DistLodSelectorTemplate(DistLodSelectorTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086d7408;
  *(undefined ***)(this + 4) = &PTR_addRef_086d744c;
  *(undefined4 *)(this + 8) = 1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0xc) = &DAT_0871273c;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x28) = &DAT_0871273c;
  return;
}

