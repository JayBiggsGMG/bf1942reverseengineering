// Original: ProjectileTemplate
// Cleaned: ProjectileTemplate
// Address: 0x08326940


/* dice::ref2::world::ProjectileTemplate::ProjectileTemplate() */

void __thiscall dice::ref2::world::ProjectileTemplate::ProjectileTemplate(ProjectileTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086eccc8;
  *(undefined ***)(this + 4) = &PTR_addRef_086ecd6c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ecd84;
  this[0x14d] = (ProjectileTemplate)0x0;
  this[0x14f] = (ProjectileTemplate)0x0;
  *(undefined4 *)(this + 0x150) = 0x40000000;
  *(undefined4 *)(this + 0x154) = 0x41200000;
  *(undefined4 *)(this + 0x158) = 0x3f800000;
  *(undefined4 *)(this + 0x15c) = 0x3e4ccccd;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0x3f800000;
  *(undefined4 *)(this + 0x168) = 0xbf800000;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x16c) = &DAT_0871273c;
  *(undefined4 *)(this + 0x170) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x174) = &DAT_0871273c;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0x3f800000;
  *(undefined4 *)(this + 0x184) = 0;
  this[0x188] = (ProjectileTemplate)0x0;
  *(undefined4 *)(this + 0x18c) = 0x759dc150;
  *(undefined4 *)(this + 400) = 0x41200000;
  *(undefined4 *)(this + 0x194) = 0x3f800000;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0xbf800000;
  this[0x1a4] = (ProjectileTemplate)0x0;
  this[0x1a5] = (ProjectileTemplate)0x0;
  this[0x1a6] = (ProjectileTemplate)0x0;
  this[0x1a7] = (ProjectileTemplate)0x1;
  this[0x1a8] = (ProjectileTemplate)0x0;
  this[0x1a9] = (ProjectileTemplate)0x0;
  this[0x1aa] = (ProjectileTemplate)0x0;
  this[0x1ab] = (ProjectileTemplate)0x0;
  this[0x1ac] = (ProjectileTemplate)0x1;
  *(undefined4 *)(this + 0x1b0) = 0x43160000;
  *(undefined4 *)(this + 0x1b4) = 0x3f800000;
  *(undefined4 *)(this + 0x1b8) = 0xffffffff;
  *(undefined4 *)(this + 0x1bc) = 0;
  this[0x1c1] = (ProjectileTemplate)0x0;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0xbf800000;
  *(undefined4 *)(this + 0x1cc) = 0xbf800000;
  this[0x1d0] = (ProjectileTemplate)0x0;
  *(undefined4 *)(this + 0x1d4) = 0xffffffff;
  ObjectTemplate::updateFlags((ObjectTemplate *)this,0x42,0);
  *(undefined4 *)(this + 0x180) = 0x40400000;
  *(undefined4 *)(this + 0x184) = 0;
  this[0x188] = (ProjectileTemplate)0x0;
  *(undefined4 *)(this + 0x44) = 0;
  this[0x70] = (ProjectileTemplate)((byte)this[0x70] | 0xf);
  *(undefined4 *)(this + 0x17c) = 1;
  *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 8;
  return;
}

