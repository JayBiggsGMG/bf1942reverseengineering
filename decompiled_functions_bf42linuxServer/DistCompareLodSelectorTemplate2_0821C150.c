// Original: DistCompareLodSelectorTemplate2
// Cleaned: DistCompareLodSelectorTemplate2
// Address: 0x0821C150


/* dice::ref2::world::DistCompareLodSelectorTemplate2::DistCompareLodSelectorTemplate2() */

void __thiscall
dice::ref2::world::DistCompareLodSelectorTemplate2::DistCompareLodSelectorTemplate2
          (DistCompareLodSelectorTemplate2 *this)

{
  *(undefined ***)this = &PTR_addRef_086d72e8;
  *(undefined ***)(this + 4) = &PTR_addRef_086d7338;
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
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (DistCompareLodSelectorTemplate2)0x0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x30) = &DAT_0871273c;
  return;
}

