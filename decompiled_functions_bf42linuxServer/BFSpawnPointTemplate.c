// Original: BFSpawnPointTemplate
// Cleaned: BFSpawnPointTemplate
// Address: 0x08171580


/* dice::bf::BFSpawnPointTemplate::BFSpawnPointTemplate() */

void __thiscall dice::bf::BFSpawnPointTemplate::BFSpawnPointTemplate(BFSpawnPointTemplate *this)

{
  ref2::world::SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086c9f08;
  *(undefined ***)(this + 4) = &PTR_addRef_086c9f8c;
  *(undefined4 *)(this + 0x138) = 1;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0xffffffff;
  this[0x160] = (BFSpawnPointTemplate)0x1;
  this[0x161] = (BFSpawnPointTemplate)0x0;
  this[0x162] = (BFSpawnPointTemplate)0x0;
  this[0x163] = (BFSpawnPointTemplate)0x0;
  *(undefined4 *)(this + 0x164) = 0xbf800000;
  return;
}

