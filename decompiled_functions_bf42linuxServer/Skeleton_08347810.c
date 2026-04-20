// Original: Skeleton
// Cleaned: Skeleton
// Address: 0x08347810


/* dice::anim::Skeleton::Skeleton() */

void __thiscall dice::anim::Skeleton::Skeleton(Skeleton *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x20) = &DAT_0871273c;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  return;
}

