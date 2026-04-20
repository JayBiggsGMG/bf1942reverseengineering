// Original: AnimatedBundleTemplate
// Cleaned: AnimatedBundleTemplate
// Address: 0x0826D7A0


/* dice::ref2::world::AnimatedBundleTemplate::AnimatedBundleTemplate() */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::AnimatedBundleTemplate(AnimatedBundleTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086dc428;
  *(undefined ***)(this + 4) = &PTR_addRef_086dc4cc;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086dc4e4;
  *(undefined4 *)(this + 0x150) = 1;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x160) = &DAT_0871273c;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x170) = 0x3f000000;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x18c) = &DAT_0871273c;
  this[400] = (AnimatedBundleTemplate)0x0;
  return;
}

