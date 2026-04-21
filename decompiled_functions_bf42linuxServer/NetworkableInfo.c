// Original: NetworkableInfo
// Cleaned: NetworkableInfo
// Address: 0x08236F60


/* dice::ref2::world::NetworkableInfo::NetworkableInfo() */

void __thiscall dice::ref2::world::NetworkableInfo::NetworkableInfo(NetworkableInfo *this)

{
  *(undefined ***)this = &PTR_addRef_086d8f68;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  this[0x10] = (NetworkableInfo)0x0;
  this[0x11] = (NetworkableInfo)0x0;
  this[0x12] = (NetworkableInfo)0x0;
  this[0x13] = (NetworkableInfo)0x0;
  this[0x14] = (NetworkableInfo)0x0;
  *(undefined4 *)(this + 0x18) = 0x3f800000;
  this[0x1c] = (NetworkableInfo)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x28) = &DAT_0871273c;
  return;
}

