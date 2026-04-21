// Original: release
// Cleaned: release
// Address: 0x0805D020


/* dice::bf::BFPlayer::release() */

int __thiscall dice::bf::BFPlayer::release(BFPlayer *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x3c) + -1;
  *(int *)(this + 0x3c) = iVar1;
  if ((iVar1 == 0) && (this != (BFPlayer *)0x0)) {
    (**(code **)(*(int *)this + 0x14))(this);
  }
  return iVar1;
}

