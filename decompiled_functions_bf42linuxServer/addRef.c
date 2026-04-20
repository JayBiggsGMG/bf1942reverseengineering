// Original: addRef
// Cleaned: addRef
// Address: 0x0805CFF0


/* dice::bf::BFPlayer::addRef() */

void __thiscall dice::bf::BFPlayer::addRef(BFPlayer *this)

{
  *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 1;
  return;
}

