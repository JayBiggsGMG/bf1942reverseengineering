// Original: DistCompareLodSelectorTemplate
// Cleaned: DistCompareLodSelectorTemplate
// Address: 0x0821B760


/* dice::ref2::world::DistCompareLodSelectorTemplate::DistCompareLodSelectorTemplate() */

void __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate::DistCompareLodSelectorTemplate
          (DistCompareLodSelectorTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086d7248;
  *(undefined ***)(this + 4) = &PTR_addRef_086d7290;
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
  *(undefined1 **)(this + 0x2c) = &DAT_0871273c;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}

