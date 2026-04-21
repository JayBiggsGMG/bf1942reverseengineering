// Original: BFSpawnGroup
// Cleaned: BFSpawnGroup
// Address: 0x0816DC10


/* dice::bf::BFSpawnGroup::BFSpawnGroup() */

void __thiscall dice::bf::BFSpawnGroup::BFSpawnGroup(BFSpawnGroup *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x10) = &DAT_0871273c;
  this[0x14] = (BFSpawnGroup)0x1;
  this[0x15] = (BFSpawnGroup)0x1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x24] = (BFSpawnGroup)0x1;
  this[0x25] = (BFSpawnGroup)0x0;
  this[0x26] = (BFSpawnGroup)0x0;
  this[0x27] = (BFSpawnGroup)0x0;
  return;
}

